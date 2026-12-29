// name: Papyrus_Game_GetSunPositionZ  // src: EXE (Papyrus native registration "Game"."GetSunPositionZ")
// sub_140a24ff0: copies 3 global floats to a local vec3; if a[+0x100] has type 3 and child +0x80 is set, calls sub_14041cbb0 and returns vec.z, else returns global z.
#include "types/Sun.h"
#include "types/Sky.h"
#include "types/TES.h"
#include "global_names.h"  // global names
struct Sun;
extern "C" void Sun_GetSunPositionData(Sun*, void*);  // 14041cbb0
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" TES* DAT_1432303b8;

extern "C" float sub_140a24ff0() {
    float vec[3];  // src: GUESS (medium) vec3 copied from the globals
    vec[0] = NiPoint3_ZERO;
    vec[1] = g_HighProcessData_ctor_float;
    vec[2] = g_HighProcessData_ctor_float_2;
    TES* tes = g_tes;  // src: GUESS (medium) global TES singleton
    Sky* sky = tes->sky;
    if (sky && sky->mode == 3) {  // type field at 0x1BC
        Sun* child = sky->sun;  // src: GUESS (low) child node at +0x80
        if (child) {
            Sun_GetSunPositionData(child, vec);  // src: GUESS (low)
            return vec[2];  // src: GUESS (low)
        }
    }
    return g_HighProcessData_ctor_float_2;
}
