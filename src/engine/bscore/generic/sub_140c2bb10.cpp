// name: `anonymous namespace'::ForwardingPackfileListerer::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_140c2bb10: hkBaseObject ctor; sets vptr, optional sub_141177a80 free or TLS-manager vcall(this, size).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/_A0x4076b7e2__ForwardingPackfileListerer.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140c2bb10_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2bb10_tlsSlots {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c2bb10_tlsSlots) == 0x60, "Struct_140c2bb10_tlsSlots layout");
}

extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" char DAT_141820b98[];
extern "C" unsigned int DAT_14325a844;

extern "C" _A0x4076b7e2__ForwardingPackfileListerer* sub_140c2bb10(_A0x4076b7e2__ForwardingPackfileListerer* mem /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    *(void**)mem = hkBaseObject_vftable;
    if ((flags & 1) == 0)
        return mem;  // src: GUESS (low)
    if ((flags & 4) != 0) {
        crt_global_delete(mem, 0x20);
        return mem;  // src: GUESS (low)
    }
    unsigned short size16 = mem->memSizeAndFlags;  // src: GUESS (medium)
    unsigned allocSize;  // src: GUESS (medium)
    // 0xFFFF is a sentinel meaning "use the default 0x20 size"
    if (size16 == 0xFFFF)
        allocSize = 0x20;
    else
        allocSize = size16;
    // TLS slot holds the per-thread manager table
    hkMemoryRouter* tlsSlots = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium)
    hkMemoryAllocator* manager = tlsSlots->heap;  // src: GUESS (low)
    manager->blockFree(mem, allocSize);
    return mem;  // src: GUESS (low)
}
