// name: Papyrus_Game_GetSunPositionY  // src: EXE (Papyrus native registration "Game"."GetSunPositionY")
#include "types/Sun.h"
#include "types/Sky.h"
#include "types/TES.h"
#include <windows.h>
#include "global_names.h"  // global names

extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TES* DAT_1432303b8;
extern "C" void Sun_GetSunPositionData(Sun* obj, float* out);  // 14041cbb0

extern "C" float sub_140a24f70() {
    float defaultX = NiPoint3_ZERO;  // src: GUESS (medium)
    float defaultY = g_HighProcessData_ctor_float;  // src: GUESS (medium)
    float defaultZ = g_HighProcessData_ctor_float_2;  // src: GUESS (medium)
    float vec[3];  // src: GUESS (medium)
    vec[0] = defaultX;
    vec[2] = defaultZ;
    vec[1] = defaultY;
    Sky* sky = g_tes->sky;  // src: GUESS (medium)
    if (!sky)
        return defaultY;  // src: GUESS (low)
    // Only run when the sky mode is 3.
    if (sky->mode != 3)
        return defaultY;  // src: GUESS (low)
    // Header names this field Sun; the callee reads the translation from it.
    Sun* rootNode = sky->sun;  // src: GUESS (low)
    if (!rootNode)
        return defaultY;  // src: GUESS (low)
    Sun_GetSunPositionData(rootNode, vec);  // src: GUESS (low)
    return vec[1];  // src: GUESS (low)
}
