// name: FixedString_Data_MaxHeights_Init  // src: EXE (constructs the BSFixedString at 1431df4e0 from "Data\MaxHeights")
// sub_14001bff0 -- static-initializer thunk: run one global's init, then register its atexit destructor.
// Template family (see tricks.md #1).
#include <stdlib.h>

extern "C" void BSFixedString_ctor_b0f90(void* obj, const void* arg);  // 140eb0f90
extern "C" void dtor_141749910(void);
extern "C" char DAT_1431df4e0[];

extern "C" void sub_14001bff0(void) {
    BSFixedString_ctor_b0f90(DAT_1431df4e0, "Data\\MaxHeights");
    atexit((void (*)(void))dtor_141749910);
}
