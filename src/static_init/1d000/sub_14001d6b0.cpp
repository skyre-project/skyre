// name: FixedString_Keys_Init  // src: EXE (constructs the BSFixedString at 1431dfc80 from "Keys")
// sub_14001d6b0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>
#include "global_names.h"

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a640(void);
extern "C" char DAT_1431dfc80[];
extern "C" char DAT_1418172c4[];

extern "C" void sub_14001d6b0(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfc80, str_Keys);
    atexit((void (*)(void))dtor_14174a640);
}
