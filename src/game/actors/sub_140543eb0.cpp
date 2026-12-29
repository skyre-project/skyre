// name: Actor_DispatchWithContext  // src: GUESS (confidence: low) (packs this+8 and three args into a stack block, forwards it to sub_140544260, always returns true)
#include "types/BSAnimationGraphManager.h"
#include <windows.h>
#include "skd_ints.h"

namespace {
// Struct_140543eb0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140543eb0_a1 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140543eb0_a1) == 0x10, "Struct_140543eb0_a1 layout");
}

extern "C" unsigned BSAnimationGraphManager_ForEachAnimationGraph(BSAnimationGraphManager* self, long long a2);  // 140544260

// Packs {this+8, a4, a5, a3} into a stack block, calls sub_140544260(a2, block), returns true.
extern "C" bool sub_140543eb0(Struct_140543eb0_a1* owner /* src: GUESS (low) */, BSAnimationGraphManager* animationGraphManager, s64 a3, s64 a4, s64 a5) {
    long long v[5];  // sub_140544260 -> sub_140544ab0 writes a byte at +0x20 (retail room 0x38)
    bool flag;
    v[1] = a4;
    v[0] = (long long)&owner->unk08;
    v[2] = a5;
    v[3] = a3;
    flag = true;
    BSAnimationGraphManager_ForEachAnimationGraph(animationGraphManager, (long long)v);
    return flag;
}
