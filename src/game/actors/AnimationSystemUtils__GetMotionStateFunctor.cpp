// AnimationSystemUtils__GetMotionStateFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/AnimationSystemUtils__GetMotionStateFunctor.h
#include "types/AnimationSystemUtils__GetMotionStateFunctor.h"
// sub_140549320: if (*a2) a1[+8] = sub_140bd0560(*a2, *a1) as a byte
namespace {
// Struct_140549320_handle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140549320_handle {
    void* graph;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140549320_handle) == 0x8, "Struct_140549320_handle layout");
}
namespace {
}
extern "C" char sub_140bd0560(void* a, void* b);

// sub_140549320  name: AnimationSystemUtils::GetMotionStateFunctor::operator()  // src: FO4_PDB (AnimationSystemUtils::GetMotionStateFunctor::operator(), exact hash of the masked bytes, unique on both sides)
// sub_140549320: if (*a2) a1[+8] = sub_140bd0560(*a2, *a1) as a byte
void AnimationSystemUtils__GetMotionStateFunctor::sub_140549320(void* aspGraph__p) {
    SKD_FN(140549320);
    AnimationSystemUtils__GetMotionStateFunctor* self /* src: GUESS (medium) */ = this;
    Struct_140549320_handle* aspGraph /* name src: FO4_PDB */ = (Struct_140549320_handle*)aspGraph__p;
    if (aspGraph->graph)
        self->successful = sub_140bd0560(aspGraph->graph, self->unk00);  // result stored at +8
}
