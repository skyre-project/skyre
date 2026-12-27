// MagicItemTraversalFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MagicItemTraversalFunctor.h
#include "types/NiRefObject.h"
#include "types/MagicItemTraversalFunctor.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417e32a0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417e32a0[];
namespace {

struct RefMember {
    char* p;
    ~RefMember() {
        char* handle = p;  // src: GUESS (low)
        if (handle) {
            // refcount lives 8 bytes into the held object
            char* base = handle + 0x20;  // src: GUESS (low)
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct BaseFunctor {
    void* vptr;
    ~BaseFunctor() {
        vptr = vtbl_1417e32a0;
    }
};

struct DerivedFunctor : BaseFunctor {
    char pad[0x18];
    RefMember m20;
    RefMember m28;
};

}

// sub_1401527c0  name: MagicItemTraversalFunctor::~MagicItemTraversalFunctor  // src: COMMONLIB (vtable slot 0x0: virtual ~MagicItemTraversalFunctor() = default)
// sub_1401527c0: MagicItemTraversalFunctor scalar deleting destructor (sets vtable, frees 0x10-byte object if a2&1).
MagicItemTraversalFunctor* MagicItemTraversalFunctor::DeletingDtor(unsigned int deleteFlags /* src: GUESS (medium) */) {
    SKD_FN(1401527c0);
    // Reset the vtable first; bit 0 of the flags requests freeing the 0x10-byte object.
    *(void**)this = MagicItemTraversalFunctor_vftable;
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
