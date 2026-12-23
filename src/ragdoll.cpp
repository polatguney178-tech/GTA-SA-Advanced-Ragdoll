
#include "ragdoll.h"
#include <algorithm>

namespace Ragdoll
{
    static Settings settings;
    static bool initialized = false;
    static float blend = 0.0f;

    void Initialize()
    {
        if (initialized)
            return;

        settings.enabled = true;
        settings.debugMode = false;
        settings.blendSpeed = 0.35f;
        settings.recoveryTime = 1.5f;

        blend = 0.0f;
        initialized = true;
    }

    void Shutdown()
    {
        initialized = false;
        blend = 0.0f;
    }

    void Update(float deltaTime)
    {
        if (!initialized)
            return;

        deltaTime = std::clamp(deltaTime, 0.0f, 0.1f);

        if (settings.enabled)
            blend += deltaTime * settings.blendSpeed;
        else
            blend -= deltaTime * settings.blendSpeed;

        blend = std::clamp(blend, 0.0f, 1.0f);
    }

    void Enable()
    {
        settings.enabled = true;
    }

    void Disable()
    {
        settings.enabled = false;
    }

    bool IsEnabled()
    {
        return settings.enabled;
    }

    Settings& GetSettings()
    {
        return settings;
    }
}
