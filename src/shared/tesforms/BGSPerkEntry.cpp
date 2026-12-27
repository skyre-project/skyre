// BGSPerkEntry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSPerkEntry.h
#include "types/BGSPerkEntry.h"
#include "global_names.h"  // global names
extern "C" char DAT_141857148[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_140398350  name: BGSPerkEntry::~BGSPerkEntry  // src: COMMONLIB (vtable slot 0x3: virtual ~BGSPerkEntry())
// BGSPerkEntry scalar deleting destructor: set vtable, optionally free 0x10-byte object, return this.
BGSPerkEntry* BGSPerkEntry::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(140398350);
    // Install this class's vtable pointer first, as the destructor body does.
    *(void**)this = BGSPerkEntry_vftable;
    // Bit 0 of the flags requests freeing the 0x10-byte object after destruction.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
