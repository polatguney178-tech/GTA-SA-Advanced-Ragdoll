#include "ragdoll.h"
#include "config.h"

extern "C"
{
    __attribute__((visibility("default")))
    void OnModLoad()
    {
        Config::Load();
        Ragdoll::Initialize();

        if (Config::ragdollEnabled)
            Ragdoll::Enable();
        else
            Ragdoll::Disable();
    }

    __attribute__((visibility("default")))
    void OnModUnload()
    {
        Ragdoll::Shutdown();
    }

    __attribute__((visibility("default")))
    void RagdollUpdate(float deltaTime)
    {
        Ragdoll::Update(deltaTime);
    }

    __attribute__((visibility("default")))
    int GetModVersion()
    {
        return 100;
    }
}
