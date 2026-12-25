// name: FixedString_SortABC_Init  // src: EXE (constructs the BSFixedString at 1431dfce0 from "SortABC")
// sub_14001d770 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_14174a680(void);
extern "C" char DAT_1431dfce0[];

extern "C" void sub_14001d770(void) {
    BSFixedString_ctor_b0f90(DAT_1431dfce0, "SortABC");
    atexit((void (*)(void))dtor_14174a680);
}
