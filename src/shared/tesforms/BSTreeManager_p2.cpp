// BSTreeManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSTreeManager.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BSTreeManager.cpp.
#include "types/BSTreeManager.h"
#include "types/BSTreeNode.h"
// sub_14043fb20: stores a flexibility value into the tree's sway fields. Mode 0 writes the base value and its scaled twin, mode 1 writes the trunk-style group, mode 2 writes the two clamped limits. The manager argument is not used.
namespace {
// Struct_14043fb20_flex: the sway fields this function writes, at their offsets; src: SHAPE (a view, class not known)
struct Struct_14043fb20_flex {
    unsigned char _pad_0[0x88];
    float unk88;                        // 88  mode 0: the value
    float unk8C;                        // 8C  mode 1: the value
    float unk90;                        // 90  mode 0: value * 0.04
    float unk94;                        // 94  mode 1: clamp(value * 0.04, 0, 0.4) * 0.75
    float unk98;                        // 98  mode 1: clamp(value * 0.04, 0, 0.4)
    float unk9C;                        // 9C  mode 1: clamp(value * 0.04, 0, 0.4) * 0.85
    float unkA0;                        // A0  mode 1: clamp(value * 0.5, 0, 5)
    float unkA4;                        // A4  mode 1: clamp(value * 0.5, 0, 5)
    float unkA8;                        // A8  mode 1: clamp(value * 0.5, 0, 5) * 0.8
    unsigned char _pad_AC[0x4];
    float unkB0;                        // B0  mode 2: clamp(value * 1.0, 0, 10)
    float unkB4;                        // B4  mode 2: clamp(value * 0.5, 0, 5)
};
static_assert(sizeof(Struct_14043fb20_flex) == 0xB8, "Struct_14043fb20_flex layout");

// Clamps x into [lo, hi] with the same operand order the minss/maxss pair uses.
__forceinline float ClampFloat(float x, float lo, float hi) {
    float m = x < hi ? x : hi;
    return m > lo ? m : lo;
}
}
namespace {
// Struct_14043fa50_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043fa50_owner {
    unsigned char _pad_0[0x88];
    unsigned char data[0x8];  // 88  src: SHAPE (embedded object: address only)  // src: FO4_PDB (confidence: medium) (TESObjectTREE::Data)
};
static_assert(sizeof(Struct_14043fa50_owner) == 0x90, "Struct_14043fa50_owner layout");
}
namespace {
// Struct_14043fa50_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14043fa50_self {
    unsigned char _pad_0[0x78];
    float unk78;  // 78
    unsigned char _pad_7C[0x4];
};
static_assert(sizeof(Struct_14043fa50_self) == 0x80, "Struct_14043fa50_self layout");
}
namespace {
// Struct_14043fa50_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14043fa50_params {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x10];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_14043fa50_params) == 0x28, "Struct_14043fa50_params layout");
}
extern "C" long long UpdateBranchAnimations_Impl(BSTreeNode* a, void* b, void* c, void* d, float e);

// sub_14043fb20  name: BSTreeManager::SetTreeFlexibility  // src: FO4_PDB (?SetTreeFlexibility@BSTreeManager@@QEAAXPEAVTESObjectTREE@@MW4etTreePart@1@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.4, 7.0 above the next one)
// sub_14043fb20: stores a flexibility value into the tree's sway fields. Mode 0 writes the base value and its scaled twin, mode 1 writes the trunk-style group, mode 2 writes the two clamped limits. The manager argument is not used.
void BSTreeManager::SetTreeFlexibility(void* flex__p, float value /* src: GUESS (high) */, int mode /* src: GUESS (high) */) {
    SKD_FN(14043fb20);
    void* mgr /* src: GUESS (high) (not read by this function) */ = (void*)this;
    Struct_14043fb20_flex* flex /* src: GUESS (high) */ = (Struct_14043fb20_flex*)flex__p;
    (void)mgr;

    if (mode == 0) {
        flex->unk88 = value;
        flex->unk90 = value * 0.04f;
    } else if (mode == 1) {
        flex->unk8C = value;
        const float small = ClampFloat(value * 0.04f, 0.0f, 0.4f);
        const float large = ClampFloat(value * 0.5f, 0.0f, 5.0f);
        flex->unk98 = small;
        flex->unk94 = small * 0.75f;
        flex->unk9C = small * 0.85f;
        flex->unkA0 = large;
        flex->unkA4 = large;
        flex->unkA8 = large * 0.8f;
    } else if (mode == 2) {
        flex->unkB0 = ClampFloat(value * 1.0f, 0.0f, 10.0f);
        flex->unkB4 = ClampFloat(value * 0.5f, 0.0f, 5.0f);
    }
}

// sub_14043fa50  name: BSTreeManager::UpdateBranchAnimations  // src: FO4_PDB (order: between 14043d250 and 1404411f0; same size, bytes alike, no other candidate close; FO4 size 49, here 49)
// Thunk: forwards to sub_140440330(a2, a3+0x88, a4->[+8], a4->[+0x20], a1->float[+0x78]).
long long BSTreeManager::UpdateBranchAnimations(BSTreeNode* ctx /* src: GUESS (low) */, void* owner__p, void* params__p) {
    SKD_FN(14043fa50);
    Struct_14043fa50_self* self /* src: GUESS (high) */ = (Struct_14043fa50_self*)this;
    Struct_14043fa50_owner* owner /* src: GUESS (medium) */ = (Struct_14043fa50_owner*)owner__p;
    Struct_14043fa50_params* params /* src: GUESS (medium) */ = (Struct_14043fa50_params*)params__p;
    return UpdateBranchAnimations_Impl(ctx, &owner->data, params->unk08, params->unk20, self->unk78);
}
