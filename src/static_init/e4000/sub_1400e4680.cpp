#include "global_names.h"
// name: InitStaticGlobals_e4000  // src: GUESS (confidence: low) (sets four double globals from sub_140d0b210 with tag 3, then calls atexit on a dtor)
// Init four double globals (each from sub_140d0b210) with type tag 3, then register dtor via sub_1415a7930.
extern "C" double GASNumberUtil_NaN(void);  // 140d0b210
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b15c0(void);
extern "C" double DAT_143276618;
extern "C" double DAT_143276638;
extern "C" double DAT_143276658;
extern "C" double DAT_143276678;
extern "C" char DAT_143276610;
extern "C" char DAT_143276630;
extern "C" char DAT_143276650;
extern "C" char DAT_143276670;

extern "C" int sub_1400e4680(void) {
    DAT_143276618 = GASNumberUtil_NaN();
    g_GASRectangle_NaNValues = 3;
    DAT_143276638 = GASNumberUtil_NaN();
    DAT_143276630 = 3;
    DAT_143276658 = GASNumberUtil_NaN();
    DAT_143276650 = 3;
    DAT_143276678 = GASNumberUtil_NaN();
    DAT_143276670 = 3;
    return crt_atexit(dtor_1417b15c0);
}
