// name: `anonymous namespace'::BSResourceAssetLoader::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of hkBaseObject; the LE vtable of the class has the same number of slots and this function there; 605 of 608 other sourced functions in this slot have the name)
// sub_140be3e90: flag-dispatched object op via TLS-held manager (vfunc +0x10), returns a1.
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140be3e90_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be3e90_self {
    unsigned char _pad_0[0x8];
    unsigned short memSize;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be3e90_self) == 0xA, "Struct_140be3e90_self layout");
}
struct Loader;
extern "C" void* BSResourceAssetLoader_dtor(void* self);  // 140be14e0

extern "C" void* sub_140be3e90(Loader* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (medium) */) noexcept {
    unsigned int size;  // src: GUESS (medium)
    BSResourceAssetLoader_dtor(self);
    havok::FinishDelete(self, flags, 0x88);
    return self;
}
