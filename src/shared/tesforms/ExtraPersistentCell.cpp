// ExtraPersistentCell: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ExtraPersistentCell.h
#include "types/ExtraPersistentCell.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417e5f20[];

// sub_14018f670  name: ExtraPersistentCell::~ExtraPersistentCell  // src: COMMONLIB (vtable slot 0x0: virtual ~ExtraPersistentCell())
// BSExtraData scalar deleting destructor: set vptr, optionally free (size 0x18), return this.
ExtraPersistentCell* ExtraPersistentCell::DeletingDtor(unsigned int flags) {
    SKD_FN(14018f670);
    *(void**)this = BSExtraData_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x18);
    return this;
}
