#pragma once

namespace Config
{
    extern bool showDebug;
    extern bool ragdollEnabled;
    extern float blendSpeed;

    void Load();
    void Save();
}
