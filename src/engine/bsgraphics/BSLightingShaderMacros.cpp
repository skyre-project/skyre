// BSLightingShaderMacros: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSLightingShaderMacros.h
#include "types/BSLightingShaderMacros.h"
#include <string.h>

// sub_141589700  name: BSLightingShaderMacros::GetBaseIDName  // src: LE_MAP (?GetBaseIDName@BSLightingShaderMacros@@YAPADIPADI@Z, matched by unique string "MultiIndexTriShapeSnow ")
// Formats lighting shader technique ID and flags into a string buffer.
// static
char* BSLightingShaderMacros::GetBaseIDName(unsigned int techniqueId /* src: GUESS (high) */, char* buffer /* src: GUESS (high) */, unsigned int bufferSize /* src: GUESS (high) */) {
    SKD_FN(141589700);
    *buffer = 0;
    // 0xFFFFFFFF is a sentinel meaning the technique is required
    if (techniqueId == 0xFFFFFFFF) {
        strcat_s(buffer, bufferSize, "Required ");
        return buffer;  // src: GUESS (low)
    }

    unsigned int techniqueType = (techniqueId >> 24) & 0x3F;  // src: GUESS (medium)
    switch (techniqueType) {
    case 0:
        strcat_s(buffer, bufferSize, "None ");
        break;
    case 1:
        strcat_s(buffer, bufferSize, "EnvMap ");
        break;
    case 2:
        strcat_s(buffer, bufferSize, "Glowmap ");
        break;
    case 3:
        strcat_s(buffer, bufferSize, "Parallax ");
        break;
    case 4:
        strcat_s(buffer, bufferSize, "Facegen ");
        break;
    case 5:
        strcat_s(buffer, bufferSize, "FacegenRGBTint ");
        break;
    case 6:
        strcat_s(buffer, bufferSize, "HairTint ");
        break;
    case 7:
        strcat_s(buffer, bufferSize, "ParallaxOcc ");
        break;
    case 8:
        strcat_s(buffer, bufferSize, "MultiTexLand ");
        break;
    case 19:
        strcat_s(buffer, bufferSize, "MultiTexLandLODBlend ");
        break;
    case 9:
        strcat_s(buffer, bufferSize, "LODLand ");
        break;
    case 18:
        strcat_s(buffer, bufferSize, "LODLandNoise ");
        break;
    case 15:
        strcat_s(buffer, bufferSize, "LODObjectsHD ");
        break;
    case 11:
        strcat_s(buffer, bufferSize, "MultiLayerParallax ");
        break;
    case 14:
        strcat_s(buffer, bufferSize, "MultiIndexTriShapeSnow ");
        break;
    case 12:
        strcat_s(buffer, bufferSize, "TreeAnim ");
        break;
    case 16:
        strcat_s(buffer, bufferSize, "Eye ");
        break;
    case 17:
        strcat_s(buffer, bufferSize, "Cloud");
        break;
    default:
        strcat_s(buffer, bufferSize, "UNKNOWN ");
        break;
    }

    strcat_s(buffer, bufferSize, " - ");
    if ((techniqueId & 4) != 0)
        strcat_s(buffer, bufferSize, "Msn ");
    if ((techniqueId & 0x200) != 0)
        strcat_s(buffer, bufferSize, "Spec ");
    if ((techniqueId & 0x400) != 0)
        strcat_s(buffer, bufferSize, "Soft ");
    if ((techniqueId & 0x800) != 0)
        strcat_s(buffer, bufferSize, "Rim ");
    if ((techniqueId & 0x1000) != 0)
        strcat_s(buffer, bufferSize, "Back ");
    if ((techniqueId & 0x8000) != 0 && techniqueType != 6)
        strcat_s(buffer, bufferSize, "Projuv ");
    if ((techniqueId & 0x10000) != 0)
        strcat_s(buffer, bufferSize, "Aniso ");
    if ((techniqueId & 0x20000) != 0)
        strcat_s(buffer, bufferSize, "Aspec ");
    if ((techniqueId & 0x40000) != 0)
        strcat_s(buffer, bufferSize, "Wmap ");
    if ((techniqueId & 0x100000) != 0)
        strcat_s(buffer, bufferSize, "Atest");
    if ((techniqueId & 0x200000) != 0)
        strcat_s(buffer, bufferSize, "Snow");
    if ((techniqueId & 0x80000) != 0)
        strcat_s(buffer, bufferSize, "BaseSnow");
    if ((techniqueId & 0x400000) != 0)
        strcat_s(buffer, bufferSize, "CharLight");
    if ((techniqueId & 0x8000) != 0 && techniqueType == 6)
        strcat_s(buffer, bufferSize, "DWDecals");

    return buffer;  // src: GUESS (low)
}
