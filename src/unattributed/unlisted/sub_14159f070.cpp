// name: BSWin32GameDataSystemUtility::~BSWin32GameDataSystemUtility  // src: GUESS (confidence: high) (sets the vtable and runs the BSGameDataSystemUtility destructor)
// sub_14159f070 -- destructor: install vtable 0x141b52720, then tail-call the base destructor sub_141599a60.
// asm2cpp could not translate it: a leaf with no .pdata entry (not in functions_all.csv).
#include "types/BSGameDataSystemUtility.h"
extern "C" char vtbl_141b52720[];

extern "C" void sub_14159f070(BSGameDataSystemUtility* self) {
    *(void**)self = vtbl_141b52720;
    self->Destruct();
}
