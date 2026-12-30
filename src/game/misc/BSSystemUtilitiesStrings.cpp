// BSSystemUtilitiesStrings: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSSystemUtilitiesStrings.h
#include "types/MemoryManager.h"
#include "types/BSSystemUtilitiesStrings.h"
#include "global_names.h"  // global names

namespace {
// Struct_14159dc30_this: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14159dc30_this {
    unsigned char _pad_0[0x8];
    void* strings;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14159dc30_this) == 0x10, "Struct_14159dc30_this layout");
}

// Opaque_14159dc30_p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159dc30_p;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141b522d8[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14159dc30  name: BSSystemUtilitiesStrings::Destroy  // src: FO4_PDB (BSSystemUtilitiesStrings::Destroy, vtable sim 0.81)
// sub_14159dc30: for 19 slots at this+8, release non-null entries via sub_140cde6a0 (lazy-init once-flag first) and null them.
void BSSystemUtilitiesStrings::ReleaseEntries() {
    SKD_FN(14159dc30);
    void** slot = &((Struct_14159dc30_this*)this)->strings;  // src: GUESS (medium) iterates the 19-entry slot array at +8
    int n = 0x13;  // src: GUESS (medium) slot count
    do {
        Opaque_14159dc30_p* p = (Opaque_14159dc30_p*)*slot;  // src: GUESS (medium) entry to release
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(p, false);
            *slot = nullptr;
        }
        ++slot;
        --n;
    } while (n);
}

// sub_14159de20  name: BSSystemUtilitiesStrings::`scalar deleting destructor'  // src: FO4_PDB (BSSystemUtilitiesStrings::`scalar deleting destructor', vtable sim 0.73)
// BSSystemUtilitiesStrings scalar deleting dtor: set vtable, delete (size 0xa0) if flag bit 0.
BSSystemUtilitiesStrings* BSSystemUtilitiesStrings::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14159de20);
    // Install this class's vtable before the optional free.
    *(void**)this = BSSystemUtilitiesStrings_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0xa0u);
    return this;  // src: GUESS (low)
}
