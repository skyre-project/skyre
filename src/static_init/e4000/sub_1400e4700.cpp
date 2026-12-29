// name: StaticInit_CachedDoublePair  // src: GUESS (confidence: medium) (fills two globals with sub_140d0b210 results, tags each with 3, then registers dtor via atexit)
// sub_1400e4700: init two cached doubles (tag 3) and tail-call atexit(dtor_1417b1640)
#include "global_names.h"  // global names
extern "C" double GASNumberUtil_NaN(void);  // 140d0b210
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b1640(void);
extern "C" double DAT_143276698;
extern "C" unsigned char DAT_143276690;
extern "C" double DAT_1432766b8;
extern "C" unsigned char DAT_1432766b0;

extern "C" int sub_1400e4700(void) {
    DAT_143276698 = GASNumberUtil_NaN();
    g_StaticInit_CachedDoublePair_byte = 3;
    DAT_1432766b8 = GASNumberUtil_NaN();
    g_StaticInit_CachedDoublePair_byte_2 = 3;
    return crt_atexit(dtor_1417b1640);
}
