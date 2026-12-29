#include "global_names.h"
// name: InitBhkOnStartupCallbackVtable  // src: GUESS (confidence: medium) (stores vtable pointer into global, constructs it, registers dtor via atexit)
// sub_1400eade0: init bhkOnStartupCallback vtable global and register its atexit dtor
extern "C" char DAT_141a7c358[];
extern "C" void* DAT_143336680;
extern "C" void BSTaskletManagerCallback_ctor(void*, int);  // 140ec3900
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void dtor_1417b3b60(void);

extern "C" int sub_1400eade0() {
    BSTaskletManagerCallback_ctor((void*)&DAT_143336680, 0);
    DAT_143336680 = (void*)bhkOnStartupCallback_vftable;
    return crt_atexit(dtor_1417b3b60);
}
