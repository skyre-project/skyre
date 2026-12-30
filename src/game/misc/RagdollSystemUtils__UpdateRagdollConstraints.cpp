// RagdollSystemUtils__UpdateRagdollConstraints: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollSystemUtils__UpdateRagdollConstraints.h
#include "types/RagdollSystemUtils__UpdateRagdollConstraints.h"
// sub_140556140 -- same shape as sub_1405560b0 with vtbl slot 0x48/8.
namespace {
// Struct_140556140_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556140_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140556140_obj) == 0x8, "Struct_140556140_obj layout");
}
namespace {
// Struct_140556140_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556140_pp {
    void** graph;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_140556140_pp) == 0x8, "Struct_140556140_pp layout");
}

// sub_140556140  name: RagdollSystemUtils::UpdateRagdollConstraints::operator()  // src: FO4_PDB (order: between 1405560b0 and 1405561a0; same size, bytes alike, no other candidate close; FO4 size 37, here 37)
// sub_140556140 -- same shape as sub_1405560b0 with vtbl slot 0x48/8.
int RagdollSystemUtils__UpdateRagdollConstraints::sub_140556140(void* pp__p) {
    SKD_FN(140556140);
    unsigned char* out /* src: GUESS (medium) */ = (unsigned char*)this;
    Struct_140556140_pp* pp /* src: GUESS (medium) */ = (Struct_140556140_pp*)pp__p;
    if (pp->graph != nullptr) {
        Struct_140556140_obj* obj = (Struct_140556140_obj*)pp->graph;  // src: GUESS (medium)
        // Virtual call through vtable slot 0x48 (index 9) on the object held in *pp.
        ((void (*)(void*))((void**)obj->unk00)[0x48 / 8])(obj);
        *out = 1;
    }
    return 1;
}
