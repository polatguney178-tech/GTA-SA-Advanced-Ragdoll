
#pragma once

namespace Ragdoll
{
    struct Settings
    {
        bool enabled = true;
        bool debugMode = false;

        float blendSpeed = 0.35f;
        float recoveryTime = 1.5f;
    };

    void Initialize();
    void Shutdown();
    void Update(float deltaTime);

    void Enable();
    void Disable();

    bool IsEnabled();

    Settings& GetSettings();
}
