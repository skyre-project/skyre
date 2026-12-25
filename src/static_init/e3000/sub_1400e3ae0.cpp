// name: InitGlobalFloat3AndRegisterAtexit  // src: GUESS (confidence: low) (copies three constant floats into globals, then registers a cleanup via atexit; static-init pattern)
// sub_1400e3ae0: copies three float constants into globals and registers sub_1417b0d70 via atexit.
#include "global_names.h"  // global names
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
extern "C" float DAT_1432739b0;
extern "C" float DAT_1432739b4;
extern "C" float DAT_1432739b8;
extern "C" void sub_1417b0d70(void);
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930

extern "C" int sub_1400e3ae0(void) {
    try {
        g_InitGlobalFloat3AndRegisterAtexit_float = NiPoint3_ZERO;
        g_InitGlobalFloat3AndRegisterAtexit_float_2 = g_HighProcessData_ctor_float;
        g_InitGlobalFloat3AndRegisterAtexit_float_3 = g_HighProcessData_ctor_float_2;
        return crt_atexit(sub_1417b0d70);
    } catch (...) {
        throw;
    }
}
