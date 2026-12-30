// name: bhkRagdollController::BoneRecord::BoneRecord  // src: GUESS (confidence: low) (copy-constructs a 0x39-byte record with a BSFixedString subobject via operator=, returns dst)
// sub_1410739e0: copy-construct 0x39-byte record (3x OWORD + subobject copy via sub_140eb11e0 + word at +0x38), returns dst
#include <intrin.h>

namespace {
// Struct_1410739e0_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410739e0_dst {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk38;               // 38
};
static_assert(sizeof(Struct_1410739e0_dst) == 0x3A, "Struct_1410739e0_dst layout");
}

namespace {
// Struct_1410739e0_src: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1410739e0_src {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char name[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned short unk38;               // 38
};
static_assert(sizeof(Struct_1410739e0_src) == 0x3A, "Struct_1410739e0_src layout");
}

extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0

extern "C" char* sub_1410739e0(Struct_1410739e0_dst* dst /* src: GUESS (high) */, Struct_1410739e0_src* src /* src: GUESS (high) */) {
    _mm_storeu_ps((float*)dst, _mm_loadu_ps((const float*)src));
    _mm_storeu_ps((float*)&dst->unk10, _mm_loadu_ps((const float*)&src->unk10));
    _mm_storeu_ps((float*)&dst->unk20, _mm_loadu_ps((const float*)&src->unk20));
    // subobject at +0x30 is copied by a separate call, not inline
    BSFixedString_assign_b11e0(&dst->name, &src->name);  // src: GUESS (low)
    dst->unk38 = src->unk38;
    return (char*)dst;  // src: GUESS (low)
}
