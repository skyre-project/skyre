// ExtraGhost: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraGhost.h
#include "types/ExtraGhost.h"
#include "types/BSExtraData.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c

// sub_14018f2e0  name: ExtraGhost::~ExtraGhost  // src: COMMONLIB (vtable slot 0x0: ~ExtraGhost() override)
// Destroys the object; the caller's flag says whether its memory is freed too.
void* ExtraGhost::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14018f2e0);
    ExtraGhost* self /* src: GUESS (high) */ = this;
    *((void**)self) = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized((void**)self, 0x18);  // src: GUESS (low)
    return self;  // src: GUESS (low)
}
