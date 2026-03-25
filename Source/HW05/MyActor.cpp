// MyActor.cpp


#include "MyActor.h"
#include "Engine/Engine.h"

AMyActor::AMyActor()
{
	PrimaryActorTick.bCanEverTick = true;

}

void AMyActor::BeginPlay()
{
	Super::BeginPlay();

    // 10회 무작위 이동 및 회전 실행
    for (int32 i = 0; i < 10; ++i)
    {
        // 무작위 이동 거리 (예: -100 ~ 100 사이)
        FVector RandomOffset(FMath::RandRange(-100.f, 100.f), FMath::RandRange(-100.f, 100.f), 0.f);
        Move(RandomOffset);

        // 무작위 회전 각도 (예: 0 ~ 360도)
        float RandomYaw = FMath::RandRange(0.f, 360.f);
        Turn(RandomYaw);
    }
	
}

void AMyActor::Move(FVector Offset)
{
    // 현재 위치에서 설정 거리만큼 이동
    FVector NewLocation = GetActorLocation() + Offset;
    SetActorLocation(NewLocation);

    // 이동 후 로그 출력
    PrintLocation();
}

void AMyActor::Turn(float DeltaYaw)
{
    // 현재 회전값에 Yaw(Z축 회전) 추가
    FRotator NewRotation = GetActorRotation();
    NewRotation.Yaw += DeltaYaw;
    SetActorRotation(NewRotation);
}

void AMyActor::PrintLocation()
{
    FVector CurrentLocation = GetActorLocation();
    FString LocationString = FString::Printf(TEXT("Current Location: %s"), *CurrentLocation.ToString());

    // 화면에 실시간 로그 출력 (Key -1은 매번 새로운 메시지 생성, 5.0f는 유지 시간)
    if (GEngine)
    {
        GEngine->AddOnScreenDebugMessage(-1, 5.0f, FColor::Blue, LocationString);
    }

    // 출력 로그(Output Log) 창에도 기록
    UE_LOG(LogTemp, Warning, TEXT("%s"), *LocationString);
}

void AMyActor::Tick(float DeltaTime)
{
	Super::Tick(DeltaTime);

}

