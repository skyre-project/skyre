// ExtraRandomTeleportMarker: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraRandomTeleportMarker.h
#include "types/ExtraRandomTeleportMarker.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e5f20[];
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

// sub_14017d760  name: ExtraRandomTeleportMarker::~ExtraRandomTeleportMarker  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraRandomTeleportMarker())
// BSExtraData scalar deleting dtor: set vtable, if (flags&1) free(this, 0x18), return this.
ExtraRandomTeleportMarker* ExtraRandomTeleportMarker::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14017d760);
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        reinterpret_cast<void (*)(void*, int)>(operator_delete_sized)(this, 0x18);
    return this;  // src: GUESS (low)
}
