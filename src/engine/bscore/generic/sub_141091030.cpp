// name: `anonymous namespace'::bhkConstraintDisabler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkpConstraintListener; the LE vtable of the class has the same number of slots and this function there; 5 of 5 other sourced functions in this slot have the name)
// sub_141091030: hkpConstraintListener vptr reset + conditional TLS-dispatched free (returns this)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/_A0x9334b8d7__bhkConstraintDisabler.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_141091030_tls: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141091030_tls {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_141091030_tls) == 0x60, "Struct_141091030_tls layout");
}

extern "C" char DAT_1419f2798[];
extern "C" unsigned int DAT_14325a844;
extern "C" void crt_global_delete(void* block, int size);  // 141177a80

extern "C" _A0x9334b8d7__bhkConstraintDisabler* sub_141091030(_A0x9334b8d7__bhkConstraintDisabler* self, unsigned char flags /* src: GUESS (medium) destructor flag bits */) {
    try {
        *(void**)self = hkpConstraintListener_vftable;
        if (flags & 1) {
            if (!(flags & 4)) {
                hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) per-thread data block
                // Free through the allocator stored in the thread data (vtable slot 2).
                hkMemoryAllocator* allocator = tls->heap;  // src: GUESS (low) allocator pointer stored in thread data
                allocator->blockFree(self, 8);
                return self;
            }
            crt_global_delete(self, 8);
        }
        return self;
    } catch (...) {
        throw;
    }
}
