#pragma once

#include "CoreMinimal.h"
#include "Modules/ModuleManager.h"

// 플러그인이 로드되고 종료될 때 호출되는 모듈 인터페이스입니다.
class FTemporaryModule final : public IModuleInterface
{
public:
	virtual void StartupModule() override;
	virtual void ShutdownModule() override;
};
