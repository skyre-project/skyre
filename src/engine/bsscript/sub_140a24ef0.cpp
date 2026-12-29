// name: Papyrus_Game_GetSunPositionX  // src: EXE (Papyrus native registration "Game"."GetSunPositionX")
// sub_140a24ef0: returns float from sub_14041cbb0 via stack out-param, else default global
#include "types/Sun.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "global_names.h"  // global names
extern "C" TES* DAT_1432303b8;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" void Sun_GetSunPositionData(Sun* obj, float* out);  // 14041cbb0

extern "C" float sub_140a24ef0() {
    float defaultValue = NiPoint3_ZERO;  // src: GUESS (medium)
    float result[3];  // src: GUESS (medium) out-param array, result[0] is returned
    result[0] = defaultValue;
    result[1] = g_HighProcessData_ctor_float;
    result[2] = g_HighProcessData_ctor_float_2;
    TES* tes = g_tes;  // src: GUESS (high)
    Sky* sky = tes->sky;
    // Only proceed when the sky's mode field equals 3
    if (!sky || sky->mode != 3)
        return defaultValue;  // src: GUESS (low)
    Sun* skyNode = sky->sun;  // src: GUESS (low)
    if (!skyNode)
        return defaultValue;  // src: GUESS (low)
    Sun_GetSunPositionData(skyNode, result);
    return result[0];
}
