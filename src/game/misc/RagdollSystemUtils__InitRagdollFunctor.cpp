// RagdollSystemUtils__InitRagdollFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollSystemUtils__InitRagdollFunctor.h
#include "types/RagdollSystemUtils__InitRagdollFunctor.h"
// sub_1405560b0 -- if (*pp) { (*pp)->vtbl[0x38/8](*pp); *out = 1; } return 1.
namespace {
// Struct_1405560b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405560b0_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_1405560b0_obj) == 0x8, "Struct_1405560b0_obj layout");
}
namespace {
// Struct_1405560b0_pp: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405560b0_pp {
    void** graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405560b0_pp) == 0x8, "Struct_1405560b0_pp layout");
}

// sub_1405560b0  name: RagdollSystemUtils::InitRagdollFunctor::operator()  // src: FO4_PDB (RagdollSystemUtils::InitRagdollFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_1405560b0 -- if (*pp) { (*pp)->vtbl[0x38/8](*pp); *out = 1; } return 1.
int RagdollSystemUtils__InitRagdollFunctor::sub_1405560b0(void* aspGraph__p) {
    SKD_FN(1405560b0);
    unsigned char* done_flag /* src: GUESS (low) */ = (unsigned char*)this;
    Struct_1405560b0_pp* aspGraph /* name src: FO4_PDB */ = (Struct_1405560b0_pp*)aspGraph__p;
    if (aspGraph->graph != nullptr) {
        Struct_1405560b0_obj* obj = (Struct_1405560b0_obj*)aspGraph->graph;  // src: GUESS (medium)
        // Slot 0x38 / 8 = 7 of the object's vtable; no header shown for the class.
        ((void (*)(void*))((void**)obj->unk00)[0x38 / 8])(obj);
        *done_flag = 1;
    }
    return 1;
}
