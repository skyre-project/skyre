// name: AudioSettings_LoadFloatDefaults  // src: GUESS (confidence: low) (copies float setting globals into audio globals, then tail-calls with a global pointer; caller is Ga)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies float setting globals into 0x1420d6640..0x1420d6668 and tail-calls sub_140208c60.
#include "global_names.h"  // global names
extern "C" void BGSGrassManager_UpdateGrassRadius(void* a1);  // 140208c60

extern "C" float DAT_142077c00;
extern "C" float DAT_142077c18;
extern "C" float DAT_142077c30;
extern "C" float DAT_142077c48;
extern "C" float DAT_1420d6640;
extern "C" float DAT_1420d6644;
extern "C" float DAT_1420d6648;
extern "C" float DAT_1420d664c;
extern "C" float DAT_1420d6650;
extern "C" float DAT_1420d6654;
extern "C" float DAT_1420d6660;
extern "C" float DAT_1420d6668;
extern "C" void* DAT_1421a05f8;

extern "C" void sub_1401aa300() {
    float defaultA = fLODFadeOutMultItems_LOD;
    float defaultB = fLODFadeOutMultActors_LOD;
    g_TES_ctor_float_6 = defaultA;
    float defaultC = fLODFadeOutMultObjects_LOD;
    g_BSFadeNode_float = defaultC;
    g_TES_ctor_float_5 = defaultC;
    g_TES_ctor_float_8 = defaultC;
    g_TES_ctor_float_9 = defaultC;
    g_TES_ctor_float_12 = defaultC;
    g_TES_ctor_float_13 = fLODFadeOutMultSkyCell_LOD;
    g_TES_ctor_float_7 = defaultB;
    BGSGrassManager_UpdateGrassRadius(BGSGrassManager_pInstance);
}
