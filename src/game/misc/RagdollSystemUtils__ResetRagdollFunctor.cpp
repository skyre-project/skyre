// RagdollSystemUtils__ResetRagdollFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/RagdollSystemUtils__ResetRagdollFunctor.h
#include "types/RagdollSystemUtils__ResetRagdollFunctor.h"
#include "skd_ints.h"
namespace {
// Struct_140556080_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140556080_obj {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140556080_obj) == 0x8, "Struct_140556080_obj layout");
}
// and flag the output byte; always returns 1.
namespace {
}

// sub_140556080  name: RagdollSystemUtils::ResetRagdollFunctor::operator()  // src: FO4_PDB (RagdollSystemUtils::ResetRagdollFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_140556080: if the object at *param_2 is set, invoke its vtbl[6] (slot 0x30)
unsigned long long RagdollSystemUtils__ResetRagdollFunctor::sub_140556080(s64* aspGraph /* name src: FO4_PDB */) {
    SKD_FN(140556080);
    RagdollSystemUtils__ResetRagdollFunctor* out_flag /* src: GUESS (medium) */ = this;
    if ((long long*)(*aspGraph) != 0) {
        Struct_140556080_obj* obj = (Struct_140556080_obj*)(*aspGraph);  // src: GUESS (medium)
        ((void (*)(void*))((void**)obj->unk00)[6])(obj);
        out_flag->success = 1;
    }
    return 1;
}
