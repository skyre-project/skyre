// BSParticleShaderTechniques: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderTechniques.h
#include "types/BSParticleShaderTechniques.h"

// sub_141593d40  name: BSParticleShaderTechniques::GetString  // src: LE_MAP (?GetString@BSParticleShaderTechniques@@YAPBDI@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_141593d40: return technique name string for a particle shader technique index
// static
const char* BSParticleShaderTechniques::GetString(int tech) {
    SKD_FN(141593d40);
    switch (tech) {
    case 0:
        return "Particles";
    case 1:
        return "ParticlesGryColor";
    case 2:
        return "ParticlesGryAlpha";
    case 3:
        return "ParticlesGryColorAlpha";
    case 4:
        return "EnvCubeSnow";
    case 5:
        return "EnvCubeRain";
    default:
        return "Add-your-constant-to-BSLightingShaderTechniques::GetString()";
    }
}
