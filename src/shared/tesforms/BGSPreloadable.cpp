// BGSPreloadable: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPreloadable.h
#include "types/BGSPreloadable.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417df548[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402601a0  name: BGSPreloadable::~BGSPreloadable  // src: COMMONLIB (vtable slot 0x0: ~BGSPreloadable() override)
// BaseFormComponent scalar deleting destructor: set vtable, optionally free (size 8).
BGSPreloadable* BGSPreloadable::DeletingDtor(unsigned int flag) {
    SKD_FN(1402601a0);
    *((void**)this) = BaseFormComponent_vftable;
    if ((flag & 1) != 0)
        operator_delete_sized(this, 8);
    return this;
}
