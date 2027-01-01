// name: hkpSymmetricAgent<hkpConvexListAgent>::~hkpSymmetricAgent  // src: FNV_XBOX_PDB (vtable slot 0x0 of hkpSymmetricAgent<hkpConvexListAgent>, by order between named slots)
// sub_140c8cf80: hkBaseObject init; sets vtable, then conditional free/TLS-dispatch on flags in a2
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
#include "havok_b_delete.h"

namespace {
// Struct_140c8cf80_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c8cf80_a1 {
    char* vtbl;                        // 00  src: GUESS (medium)
    unsigned short allocSize;               // 08  src: GUESS (medium)
    unsigned char _pad_A[0x6];
};
static_assert(sizeof(Struct_140c8cf80_a1) == 0x10, "Struct_140c8cf80_a1 layout");
}
extern "C" char DAT_141820b98[];

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" long long sub_140c8cf80(Struct_140c8cf80_a1* self /* src: GUESS (high) */, unsigned deleteFlags /* src: GUESS (high) */) throw(...) {
    self->vtbl = hkBaseObject_vftable;
    havok::FinishDelete(self, deleteFlags, 0xa0);
    return (long long)self;
}
