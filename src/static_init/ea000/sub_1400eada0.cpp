#include "global_names.h"
// name: bhkOnExitCallback_Init  // src: GUESS (confidence: medium) (constructs DAT_143336688 via BSRegisteredObject ctor, stores bhkOnExitCallback vtable, registers atexit)
// sub_1400eada0: Constructs the bhkOnExitCallback global at start-up and registers its atexit teardown function.
extern "C" void BSTaskletManagerCallback_ctor(void* p, int v);  // 140ec3900
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void bhkTaskletManagerCallback_dtor_b3b40(void);  // 1417b3b40
extern "C" char DAT_141a7c370[];
extern "C" void* DAT_143336688;

extern "C" int sub_1400eada0() {
    BSTaskletManagerCallback_ctor((void*)&DAT_143336688, 1);
    DAT_143336688 = (void*)bhkOnExitCallback_vftable;
    return crt_atexit(bhkTaskletManagerCallback_dtor_b3b40);
}
