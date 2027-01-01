// name: `anonymous namespace'::ForwardingPackfileListerer::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_140c2bb10: hkBaseObject ctor; sets vptr, optional sub_141177a80 free or TLS-manager vcall(this, size).
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/_A0x4076b7e2__ForwardingPackfileListerer.h"
#include <windows.h>
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c2bb10_tlsSlots: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2bb10_tlsSlots {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c2bb10_tlsSlots) == 0x60, "Struct_140c2bb10_tlsSlots layout");
}

extern "C" char DAT_141820b98[];

extern "C" _A0x4076b7e2__ForwardingPackfileListerer* sub_140c2bb10(_A0x4076b7e2__ForwardingPackfileListerer* mem /* src: GUESS (medium) */, unsigned flags /* src: GUESS (medium) */) throw(...) {
    *(void**)mem = hkBaseObject_vftable;
    havok::FinishDelete(mem, flags, 0x20);
    return mem;
}
