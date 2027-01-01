// name: `anonymous namespace'::InternedStringRefCounted::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// hkBaseObject-style base: set vftable, optional free (flag&4), else TLS-dispatched virtual release (flag&1).
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/_A0x860cb2af__InternedStringRefCounted.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c5b7f0_tlsData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c5b7f0_tlsData {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140c5b7f0_tlsData) == 0x60, "Struct_140c5b7f0_tlsData layout");
}
extern "C" char DAT_141820b98[];

extern "C" _A0x860cb2af__InternedStringRefCounted* sub_140c5b7f0(_A0x860cb2af__InternedStringRefCounted* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) throw(...) {
    *(void**)self = hkBaseObject_vftable;
    havok::FinishDelete(self, flags, 0x18);
    return self;
}
