#pragma once

#include "CoreMinimal.h"
#include "UObject/Object.h"
#include "TemporaryCharacterData.generated.h"

// 캐릭터의 데이터를 별도 객체로 보관하는 도전 기능용 UObject 클래스입니다.
UCLASS(BlueprintType)
class TEMPORARY_API UTemporaryCharacterData : public UObject
{
	GENERATED_BODY()

public:
	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	int32 Health = 150;

	UPROPERTY(EditAnywhere, BlueprintReadWrite, Category = "Character Data")
	FString CharacterTitle = TEXT("Plugin Character");
};
