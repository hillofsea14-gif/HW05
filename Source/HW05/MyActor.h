// MyActor.h

#pragma once

#include "CoreMinimal.h"
#include "GameFramework/Actor.h"
#include "MyActor.generated.h"

UCLASS()
class HW05_API AMyActor : public AActor
{
	GENERATED_BODY()
	
public:	
	AMyActor();

protected:
	virtual void BeginPlay() override;

	// 이동 함수
	void Move(FVector Offset);

	// 회전 함수
	void Turn(float DeltaYaw);

	// 현재 위치를 화면에 출력하는 헬퍼 함수
	void PrintLocation();

public:	
	virtual void Tick(float DeltaTime) override;


};
