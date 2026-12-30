// hkaPose: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkaPose.h
#include "types/hkaPose.h"
#include "types/hkaSkeleton.h"
#include <xmmintrin.h>
#include <emmintrin.h>
#include "skd_ints.h"
#include "types/Struct_140a9f1e0.h"
#include <windows.h>
#include <intrin.h>
#include "types/Struct_140aa0a10.h"
#include "mem_tag_scope_field64.h"
#include "global_names.h"  // global names
#include "types/Struct_140a9f6c0_a1_el.h"
#include "types/Struct_140a9f000.h"
#include "types/Struct_140aa0150.h"
#include "types/Struct_14106fbe0.h"

namespace {
// Struct_140a9f6c0_a2_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140a9f6c0_a2_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140a9f6c0_MulInv_child: the fields this code uses; src: SHAPE (6 accesses, class not known)
struct Struct_140a9f6c0_MulInv_child {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x10];          // 10
    unsigned char unk20[0x8];           // 20
};
static_assert(sizeof(Struct_140a9f6c0_MulInv_child) == 0x28, "Struct_140a9f6c0_MulInv_child layout");
}
namespace {
// Struct_140a9f6c0_skel: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a9f6c0_skel {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140a9f6c0_skel) == 0x20, "Struct_140a9f6c0_skel layout");
}
namespace {
// Struct_140a9f6c0_localXf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9f6c0_localXf {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9f6c0_localXf) == 0x28, "Struct_140a9f6c0_localXf layout");
}
namespace {
// Struct_140a9f6c0_outXf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a9f6c0_outXf {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a9f6c0_outXf) == 0x28, "Struct_140a9f6c0_outXf layout");
}
extern "C" char DAT_1418ea790[];
extern "C" char DAT_1419ba680[];
extern "C" char DAT_1419ba520[];
extern "C" char DAT_141864da0[];
extern "C" char DAT_1418ea7a0[];
extern "C" char* hkaPose_calculateBoneModelSpace(void* pose, int bone);
// 140aa0650
namespace {
struct Pose {
    Struct_140a9f6c0_skel* skel;
    char* out;
    char* pad10;
    char* local;
    char* pad20;
    unsigned* flags;
    char pad30[8];
    char dirty;  // +0x38
};

#define C128(name) (*(const __m128*)(name))

__forceinline float L0(__m128 v) { return v.m128_f32[0]; }

// out = inverse(parent) * child.
struct Struct_140a9f6c0_transform {  // src: GUESS (confidence: medium) (hkQsTransform)
    __m128 translation;                 // 00
    __m128 rotation;                    // 10
    __m128 scale;                       // 20
};
__forceinline void MulInv(const char* parent, const char* child, char* out) {
    __m128 P0 = *(const __m128*)parent;
    __m128 P1 = *(const __m128*)&((Struct_140a9f6c0_MulInv_child*)parent)->unk10[0];
    __m128 P2 = ((const Struct_140a9f6c0_transform*)parent)->scale;
    __m128 C0 = *(const __m128*)child;

    __m128 v14 = _mm_mul_ps(P0, P1);
    __m128 v15 = _mm_shuffle_ps(P1, P1, 0xFF);
    __m128 v16 = _mm_xor_ps(P1, C128(kMask_SSS0));
    __m128 v17 = _mm_shuffle_ps(v16, v16, 0xFF);
    float v18 = L0(_mm_shuffle_ps(v14, v14, 0x55)) + L0(v14);
    __m128 v19 = _mm_shuffle_ps(v14, v14, 0xAA);
    v19.m128_f32[0] = L0(v19) + v18;
    __m128 v20 = _mm_mul_ps(_mm_shuffle_ps(v19, v19, 0), P1);
    __m128 v21 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(P1, P1, 0xD2), _mm_shuffle_ps(P0, P0, 0xC9)),
                            _mm_mul_ps(_mm_shuffle_ps(P1, P1, 0xC9), _mm_shuffle_ps(P0, P0, 0xD2)));
    __m128 v22 = _mm_shuffle_ps(v16, v16, 0xC9);
    __m128 v23 = _mm_shuffle_ps(P2, _mm_unpackhi_ps(P2, C128(kVec4_1_copy3)), 0xC4);
    __m128 v24 = _mm_rcp_ps(v23);
    __m128 v25 = _mm_mul_ps(v21, v15);
    __m128 v26 = _mm_sub_ps(_mm_add_ps(v24, v24), _mm_mul_ps(_mm_mul_ps(v24, v23), v24));
    __m128 v27 = _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(v15, v15), C128(kVec4_Neg0p5)), P0), v20);
    __m128 v28 = _mm_mul_ps(C0, v16);
    __m128 v29 = _mm_add_ps(v25, v27);
    __m128 v30 = _mm_shuffle_ps(v16, v16, 0xD2);
    float v31 = L0(_mm_shuffle_ps(v28, v28, 0x55)) + L0(v28);
    __m128 v32 = _mm_shuffle_ps(v28, v28, 0xAA);
    v32.m128_f32[0] = L0(v32) + v31;
    __m128 v33 = _mm_add_ps(
        _mm_mul_ps(_mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(C0, C0, 0xD2), v22),
                              _mm_mul_ps(_mm_shuffle_ps(C0, C0, 0xC9), v30)),
                   v17),
        _mm_add_ps(_mm_mul_ps(_mm_add_ps(_mm_mul_ps(v17, v17), C128(kVec4_Neg0p5)), C0),
                   _mm_mul_ps(_mm_shuffle_ps(v32, v32, 0), v16)));
    *(__m128*)out = _mm_add_ps(_mm_add_ps(v33, v33), _mm_xor_ps(_mm_add_ps(v29, v29), C128(kMask_AllS)));

    __m128 v34 = *(const __m128*)&((Struct_140a9f6c0_MulInv_child*)child)->unk10[0];
    __m128 v35 = _mm_shuffle_ps(v34, v34, 0xFF);
    __m128 v36 = _mm_sub_ps(_mm_mul_ps(_mm_shuffle_ps(v34, v34, 0xD2), v22),
                            _mm_mul_ps(_mm_shuffle_ps(v34, v34, 0xC9), v30));
    __m128 v37 = _mm_mul_ps(v34, v16);
    __m128 v38 = _mm_add_ps(_mm_add_ps(v36, _mm_mul_ps(v34, _mm_shuffle_ps(v17, v17, 0))),
                            _mm_mul_ps(_mm_shuffle_ps(v35, v35, 0), v16));
    __m128 v39 = _mm_shuffle_ps(v37, v37, 0xAA);
    v39.m128_f32[0] = L0(v39) + (L0(_mm_shuffle_ps(v37, v37, 0x55)) + L0(v37));
    *(__m128*)&((Struct_140a9f6c0_MulInv_child*)out)->unk10[0] =
        _mm_shuffle_ps(v38, _mm_unpackhi_ps(v38, _mm_sub_ps(v37, _mm_shuffle_ps(v39, v39, 0))), 0xC4);
    *(__m128*)&((Struct_140a9f6c0_MulInv_child*)out)->unk20[0] = _mm_mul_ps(*(const __m128*)&((Struct_140a9f6c0_MulInv_child*)child)->unk20[0], _mm_and_ps(v26, C128(kMask_FFF0)));
}
}
// sub_140aa00a0: calls sub_140a9f4e0(this), then tail-returns sub_140aa0110(this).
namespace {
// Struct_140aa00a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140aa00a0_self {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x8];
    long long unk18;  // 18
    unsigned char _pad_20[0x8];
    long long unk28;  // 28
    unsigned char _pad_30[0x8];
    char unk38;  // 38
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140aa00a0_self) == 0x40, "Struct_140aa00a0_self layout");
}
extern "C" void hkaPose_syncModelSpace(void* self);
extern "C" long long hkaPose_accessUnsyncedPoseModelSpace(void* self);
// sub_140aa00d0: resets a per-element state array: rec+0x28 -> int[ count ] (count = *(int*)(*rec + 0x30)) all set
// to 2, then rec+0x38 = 0x100 (two bytes: 0, 1). Returns rec + 8.
namespace {
// Struct_140aa00d0_rec_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aa00d0_rec::unk00; class not known)
struct Struct_140aa00d0_rec_unk00 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140aa00d0_rec_unk00) == 0x34, "Struct_140aa00d0_rec_unk00 layout");
}
namespace {
// Struct_140aa00d0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa00d0_rec {
    Struct_140aa00d0_rec_unk00* skeleton;  // 00  src: GUESS (medium)
    unsigned char localPose[0x20];          // 08  src: GUESS (medium)
    void* boneFlags;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned short syncFlags;  // 38  src: GUESS (low)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140aa00d0_rec) == 0x40, "Struct_140aa00d0_rec layout");
}
namespace {
// Struct_140aa01e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa01e0_unk00 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa01e0_unk00) == 0x34, "Struct_140aa01e0_unk00 layout");
}
namespace {
// Struct_140aa01e0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa01e0_rec {
    unsigned char _pad_0[0x18];
    short* parentIndices;  // 18; src: GUESS (confidence: low) (read off the code: rec->unk18 -> short*); name src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* bones;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    void* referencePose;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa01e0_rec) == 0x40, "Struct_140aa01e0_rec layout");
}
namespace {
// Struct_140aa01e0_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa01e0_ctx {
    void* unk00;                        // 00
    long long unk08;                    // 08
    unsigned char _pad_10[0x18];
    long long unk28;                    // 28
    int unk30;                          // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140aa01e0_ctx) == 0x38, "Struct_140aa01e0_ctx layout");
}
extern "C" void hkaPose_syncLocalSpace(void*);
namespace {
// Struct_140aa0650_unk00: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140aa0650_unk00 {
    unsigned char _pad_0[0x18];
    void* parentIndices;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa0650_unk00) == 0x20, "Struct_140aa0650_unk00 layout");
}
namespace {
struct Xf {
    __m128 pos;
    __m128 rot;
    __m128 scl;
};  // 0x30 bytes
}
// Opaque_140a9f000_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a9f000_arg2;
extern "C" void hkaPose_init(Struct_140a9f000* poseState, int space, long long skeleton, void** pose);
namespace {
// Struct_140a9f060_outRecord: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9f060_outRecord {
    long long unk00;                    // 00
    long long unk08;                    // 08
    unsigned int unk10;                 // 10
    unsigned int unk14;                 // 14
    long long unk18;                    // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    long long unk28;                    // 28
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned char _pad_38[0x8];
    long long unk40;                    // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
};
static_assert(sizeof(Struct_140a9f060_outRecord) == 0x50, "Struct_140a9f060_outRecord layout");
}
namespace {
// Struct_140a9f4e0_unk28_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9f4e0_unk28_el {
    unsigned int flags;  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140a9f4e0_dst: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9f4e0_dst {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140a9f4e0_dstBase_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140a9f4e0_dstBase_el {
    unsigned char transform[0x30];  // 00  src: GUESS (medium)
};
}
namespace {
// Struct_140a9f4e0_dstBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140a9f4e0_dstBase {
    unsigned char _pad_0[0x10];
    unsigned char rotation[0x10];          // 10  src: GUESS (medium)
    unsigned char scale[0x8];           // 20  src: GUESS (medium)
};
}
namespace {
// Struct_140a9f4e0_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140a9f4e0_self::unk00; class not known)
struct Struct_140a9f4e0_self_unk00 {
    unsigned char _pad_0[0x18];
    long long unk18;  // +18
    unsigned char _pad_20[0x10];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140a9f4e0_self_unk00) == 0x38, "Struct_140a9f4e0_self_unk00 layout");
}
namespace {
// Struct_140a9f4e0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140a9f4e0_self {
    Struct_140a9f4e0_self_unk00* skeleton;  // 00  src: GUESS (medium)
    long long localPose;                     // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    long long modelPose;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    long long boneFlags;  // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    char isModelInSync;  // 38  src: GUESS (medium)
    unsigned char _pad_39[0x7];
};
static_assert(sizeof(Struct_140a9f4e0_self) == 0x40, "Struct_140a9f4e0_self layout");
}
namespace {
// Struct_140aa0110_self_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140aa0110_self::unk00; class not known)
struct Struct_140aa0110_self_unk00 {
    unsigned char _pad_0[0x30];
    int unk30;  // 30
};
static_assert(sizeof(Struct_140aa0110_self_unk00) == 0x34, "Struct_140aa0110_self_unk00 layout");
}
namespace {
// Struct_140aa0110_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa0110_self {
    Struct_140aa0110_self_unk00* skeleton;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    unsigned char modelPose[0x10];          // 18  src: GUESS (medium)
    void* boneFlags;                        // 28  src: GUESS (medium)
    unsigned char _pad_30[0x8];
    unsigned short syncFlags;  // 38  src: GUESS (low)
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140aa0110_self) == 0x40, "Struct_140aa0110_self layout");
}
namespace {
// Struct_140aa0150_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140aa0150_unk28 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
}
namespace {
// Struct_140aa0150_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140aa0150_unk00 {
    unsigned char _pad_0[0x30];
    int boneCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140aa0150_unk00) == 0x34, "Struct_140aa0150_unk00 layout");
}
namespace {
// Struct_140aa0150_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140aa0150_self {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x18];
    void* unk28;  // 28
    unsigned char _pad_30[0x8];
    unsigned short unk38;  // 38
    unsigned char _pad_3A[0x6];
    void* unk40;  // 40
};
static_assert(sizeof(Struct_140aa0150_self) == 0x48, "Struct_140aa0150_self layout");
}
extern "C" void hkString_memCpy(void* a, const char* b, void* c);

// sub_140a9f6c0  name: hkaPose::accessBoneLocalSpace  // src: LE_MAP (?accessBoneLocalSpace@hkaPose@@QAEAAVhkQsTransform@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Havok animation pose: make the bone `bone` of the working pose valid in the output array and
// propagate to its descendants. a1[0] = skeleton (count at +0x30, parent index short[] at +0x18),
// a1[1] = output transforms (0x30 each: translation, rotation quaternion, scale), a1[3] = local
// transforms, a1[5] = per-bone flags (bit0 dirty, bit1 world-resolved, bit2 visited).
// Each output is computed as (inverse(parent) * local) -- the hkQsTransform inverse-multiply with an
// rcp-refined reciprocal of the parent scale (SIMD, same lane layout as the retail code).
char* hkaPose::accessBoneLocalSpace(int bone /* src: GUESS (high) */) {
    SKD_FN(140a9f6c0);
    Pose* pose /* src: GUESS (high) */ = (Pose*)this;
    long long boneIdx = bone;  // src: GUESS (high) (widened copy of bone index)
    long long boneCount = ((hkaSkeleton*)pose->skel)->bones.size;  // src: GUESS (high) (skeleton bone count)
    pose->flags[bone] |= 4;  // mark the root bone visited
    long long next = (long long)bone + 1;  // src: GUESS (high) (first descendant candidate)
    long long child = next;  // src: GUESS (medium) (walking index over later bones)
    if (next < boneCount) {
        long long childOff = 0x30LL * (bone + 1);  // src: GUESS (medium) (output byte offset of child)
        do {
            short parentIdx = ((short*)(((hkaSkeleton*)pose->skel)->parentIndices.data))[child];  // src: GUESS (high) (parent index table)
            if (parentIdx != -1) {
                unsigned* flagsBase = pose->flags;  // src: GUESS (medium) (per-bone flag array)
                if (flagsBase[parentIdx] & 4) {
                    if (flagsBase[child] & 1) {
                        char* localBase = pose->local;  // src: GUESS (medium) (local transform array)
                        char* parentXf;  // src: GUESS (medium) (transform used as parent)
                        if (flagsBase[parentIdx] & 2)
                            parentXf = hkaPose_calculateBoneModelSpace(pose, parentIdx);
                        else
                            parentXf = (char*)&((Struct_140a9f6c0_a1_el*)localBase)[(long long)parentIdx];
                        MulInv(parentXf, childOff + localBase, pose->out + childOff);
                        pose->flags[child] &= ~1u;
                    }
                    pose->flags[child] |= 4;
                    pose->dirty = 0;
                }
            }
            ++child;
            childOff += 0x30;
        } while (child < boneCount);
    }
    for (; next < boneCount; ++next) {
        unsigned* flag = pose->flags + next;  // src: GUESS (medium) (flag of a later bone)
        if (*flag & 4)
            *flag = (*flag & 0xFFFFFFF9u) | 2;
    }
    unsigned* flags = pose->flags;
    if (flags[boneIdx] & 1) {
        char* localBase = pose->local;  // src: GUESS (medium) (local transform array)
        short pIdx = ((short*)pose->skel->unk18)[boneIdx];  // src: GUESS (medium) (parent of this bone)
        if (pIdx == -1) {
            Struct_140a9f6c0_outXf* outXf = (Struct_140a9f6c0_outXf*)&((Struct_140a9f6c0_a2_el*)pose->out)[boneIdx];  // src: GUESS (medium) (output transform of bone)
            const Struct_140a9f6c0_localXf* localXf = (Struct_140a9f6c0_localXf*)&((Struct_140a9f6c0_a1_el*)localBase)[boneIdx];  // src: GUESS (medium) (local transform of bone)
            *(__m128*)outXf = *(const __m128*)localXf;
            (*(__m128*)&outXf->rotation) = *(const __m128*)&localXf->rotation;
            *(__m128*)&outXf->scale = *(const __m128*)&localXf->scale[0];
        } else {
            char* parentXf;  // src: GUESS (medium) (transform used as parent)
            if (flags[pIdx] & 2)
                parentXf = hkaPose_calculateBoneModelSpace(pose, pIdx);
            else
                parentXf = (char*)&((Struct_140a9f6c0_a1_el*)localBase)[pIdx];
            MulInv(parentXf, (char*)&((Struct_140a9f6c0_a1_el*)localBase)[boneIdx], (char*)&((Struct_140a9f6c0_a2_el*)pose->out)[boneIdx]);
        }
        pose->flags[boneIdx] &= ~1u;
    }
    pose->flags[boneIdx] = 2;
    pose->dirty = 0;
    return (char*)&((Struct_140a9f6c0_a2_el*)pose->out)[boneIdx];
}

// sub_140aa00a0  name: hkaPose::accessSyncedPoseModelSpace  // src: FO4_PDB (order: between 140a9fc60 and 140aa01e0; same size, bytes alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 27, here 27)
// sub_140aa00a0: calls sub_140a9f4e0(this), then tail-returns sub_140aa0110(this).
long long hkaPose::accessSyncedPoseModelSpace() {
    SKD_FN(140aa00a0);
    Struct_140aa00a0_self* self /* src: GUESS (high) */ = (Struct_140aa00a0_self*)this;
    hkaPose_syncModelSpace(self);
    return hkaPose_accessUnsyncedPoseModelSpace(self);
}

// sub_140aa00d0  name: hkaPose::accessUnsyncedPoseLocalSpace  // src: FO4_PDB (order: between 140a9fc60 and 140aa01e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 47, here 46)
void* hkaPose::accessUnsyncedPoseLocalSpace() {
    SKD_FN(140aa00d0);
    Struct_140aa00d0_rec* rec = (Struct_140aa00d0_rec*)this;
    s64 index = 0;  // src: GUESS (high) loop index over the state array
    long long count = rec->skeleton->unk30;  // src: GUESS (medium) number of state entries
    if (count > 0) {
#pragma loop(no_vector)
        do {
            ((int*)rec->boneFlags)[index++] = 2;
        } while (index < count);
    }
    rec->syncFlags = 0x100;
    return &rec->localPose;
}

// sub_140aa01e0  name: hkaPose::enforceSkeletonConstraintsLocalSpace  // src: LE_MAP (?enforceSkeletonConstraintsLocalSpace@hkaPose@@QAEXXZ, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2, Diaphora SE-FO4 run 1)
// sub_140aa01e0: flag-propagation pass over record arrays, then clears flag bits 2..4 (mask 0xFFFFFFE3).
void hkaPose::enforceSkeletonConstraintsLocalSpace() {
    SKD_FN(140aa01e0);
    Struct_140a9f1e0* self /* src: GUESS (medium) */ = (Struct_140a9f1e0*)this;
    Struct_140a9f1e0* ctx = self;  // src: GUESS (medium) (ctx[1] and ctx[5] are data pointers)
    long long count = ((Struct_140aa01e0_unk00*)self->skeleton)->boneCount;  // src: GUESS (medium) (record count)
    hkaPose_syncLocalSpace(self);
    long long index = 0;  // src: GUESS (medium) (loop index over records)
    long long entryOff = 0;  // src: GUESS (medium) (stride 0x10 offset)
    long long recOff = 0;  // src: GUESS (medium) (stride 0x30 offset)
    if (count > 0) {
        do {
            Struct_140aa01e0_rec* rec = (Struct_140aa01e0_rec*)self->skeleton;  // src: GUESS (medium)
            if (*(char*)((char*)rec->bones + entryOff + 8)) {
                *(__m128*)((char*)ctx->localPose + recOff) = *(__m128*)((char*)rec->referencePose + recOff);
                *(unsigned*)((char*)ctx->boneFlags + 4 * index) |= 2u;
            } else {
                short link = rec->parentIndices[index];  // src: GUESS (medium) (link index)
                if (link == (short)-1)
                    goto L9;  // no linked record: skip the bit 4 update
                char* flags = (char*)ctx->boneFlags;  // src: GUESS (medium) (flag array base)
                if (!(*(unsigned char*)(flags + (long long)link * 4) & 4))
                    goto L9;  // linked record lacks bit 2: skip the bit 4 update
                *(unsigned*)(flags + 4 * index) |= 2u;
            }
            *(unsigned*)((char*)ctx->boneFlags + 4 * index) |= 4u;
        L9:
            index++;
            entryOff += 0x10;
            recOff += 0x30;
        } while (index < count);
    }
    long long count2 = self->unk30;  // src: GUESS (medium) (record count)
    long long i = 0;  // src: GUESS (medium) (clear-pass loop index)
    if (count2 > 0) {
        do {
            *(unsigned*)((char*)ctx->boneFlags + 4 * i) &= 0xFFFFFFE3u;
            i++;
        } while (i < count2);
    }
}

// sub_140aa0650  name: hkaPose::calculateBoneModelSpace  // src: LE_MAP (?calculateBoneModelSpace@hkaPose@@ABEABVhkQsTransform@@H@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa0650 -- lazily resolve the world-space transform of bone `idx` in a pose: walk up the
// parent chain (int16 parent indices) while bones are dirty (flag bit1), mark them pending (bit3),
// then compose each pending bone's local transform with its parent's world transform
// (rotate position by the parent quaternion, quaternion product, per-axis scale). SSE.
void* hkaPose::calculateBoneModelSpace(int idx /* src: GUESS (high) */) {
    SKD_FN(140aa0650);
    Struct_140aa0a10* self = (Struct_140aa0a10*)this;
    Xf* localPose = (Xf*)self->unk08;  // src: GUESS (medium)
    Xf* worldPose = (Xf*)self->modelSpacePose;  // src: GUESS (medium)
    unsigned* boneFlags = (unsigned*)self->boneFlags;  // src: GUESS (medium)
    s64 targetBone = idx;  // src: GUESS (high)
    s64 bone = targetBone;  // src: GUESS (medium)
    // Walk up while the bone is dirty; stop at the root (parent == -1) and resolve it directly.
    while (boneFlags[bone] & 2) {
        short* parentIdx = (short*)((Struct_140aa0650_unk00*)self->skeleton)->parentIndices;  // src: GUESS (medium)
        short parentBone = parentIdx[bone];  // src: GUESS (medium)
        if (parentBone == -1) {
            Xf* s = &localPose[(int)bone];  // src: GUESS (low)
            Xf* d = &worldPose[(int)bone];  // src: GUESS (low)
            d->pos = s->pos;
            d->rot = s->rot;
            d->scl = s->scl;
            boneFlags[(int)bone] &= 0xfffffffd;
            break;
        }
        boneFlags[bone] |= 8;
        bone = parentBone;
    }
    // Compose pending bones from the topmost dirty one down to the target.
    for (long long i = (int)bone + 1; i <= targetBone; ++i) {  // src: GUESS (medium)
        if (!(boneFlags[i] & 8)) continue;
        short* parentIdx = (short*)((Struct_140aa0650_unk00*)self->skeleton)->parentIndices;  // src: GUESS (medium)
        Xf* pw = &worldPose[parentIdx[i]];  // src: GUESS (medium)
        __m128 a = localPose[i].pos;  // src: GUESS (low)
        __m128 q = pw->rot;  // src: GUESS (low)
        __m128 a_zxy = _mm_shuffle_ps(a, a, 0xd2);  // src: GUESS (low)
        __m128 a_yzx = _mm_shuffle_ps(a, a, 0xc9);  // src: GUESS (low)
        __m128 aq = _mm_mul_ps(a, q);  // src: GUESS (low)
        __m128 qw = _mm_shuffle_ps(q, q, 0xff);  // src: GUESS (low)
        __m128 partialSum = _mm_shuffle_ps(aq, aq, 0x55);  // src: GUESS (low)
        partialSum = _mm_add_ss(partialSum, aq);
        __m128 dotProduct = _mm_shuffle_ps(aq, aq, 0xaa);  // src: GUESS (low)
        dotProduct = _mm_add_ss(dotProduct, partialSum);
        __m128 crossLeft = _mm_mul_ps(a_yzx, _mm_shuffle_ps(q, q, 0xd2));  // src: GUESS (low)
        __m128 crossRight = _mm_mul_ps(a_zxy, _mm_shuffle_ps(q, q, 0xc9));  // src: GUESS (low)
        __m128 dq = _mm_mul_ps(_mm_shuffle_ps(dotProduct, dotProduct, 0x00), q);  // src: GUESS (low)
        __m128 cr = _mm_mul_ps(_mm_sub_ps(crossRight, crossLeft), qw);  // src: GUESS (low)
        __m128 k = _mm_mul_ps(_mm_add_ps(_mm_mul_ps(qw, qw), _mm_set1_ps(-0.5f)), a);  // src: GUESS (low)
        __m128 r = _mm_add_ps(cr, _mm_add_ps(k, dq));  // src: GUESS (low)
        worldPose[i].pos = _mm_add_ps(_mm_add_ps(r, r), pw->pos);

        __m128 parentRotation = pw->rot;  // src: GUESS (low)
        __m128 b = localPose[i].rot;  // src: GUESS (low)
        __m128 parentW = _mm_shuffle_ps(parentRotation, parentRotation, 0xff);  // src: GUESS (low)
        __m128 b_yzx = _mm_shuffle_ps(b, b, 0xc9);  // src: GUESS (low)
        __m128 bw = _mm_shuffle_ps(b, b, 0xff);  // src: GUESS (low)
        __m128 b_zxy = _mm_shuffle_ps(b, b, 0xd2);  // src: GUESS (low)
        __m128 mixFirst = _mm_mul_ps(b_yzx, _mm_shuffle_ps(parentRotation, parentRotation, 0xd2));  // src: GUESS (low)
        __m128 mixSecond = _mm_mul_ps(b_zxy, _mm_shuffle_ps(parentRotation, parentRotation, 0xc9));  // src: GUESS (low)
        __m128 wScaled = _mm_mul_ps(parentW, b);  // src: GUESS (low)
        __m128 vecPart = _mm_sub_ps(mixSecond, mixFirst);  // src: GUESS (low)
        __m128 bq = _mm_mul_ps(b, parentRotation);  // src: GUESS (low)
        __m128 scaledRot = _mm_mul_ps(bw, parentRotation);  // src: GUESS (low)
        vecPart = _mm_add_ps(vecPart, wScaled);
        __m128 quatPartial = _mm_shuffle_ps(bq, bq, 0x55);  // src: GUESS (low)
        quatPartial = _mm_add_ss(quatPartial, bq);
        __m128 quatDot = _mm_shuffle_ps(bq, bq, 0xaa);  // src: GUESS (low)
        vecPart = _mm_add_ps(vecPart, scaledRot);
        quatDot = _mm_add_ss(quatDot, quatPartial);
        __m128 d = _mm_shuffle_ps(quatDot, quatDot, 0x00);  // src: GUESS (low)
        bq = _mm_sub_ps(bq, d);
        __m128 hi = _mm_unpackhi_ps(vecPart, bq);  // src: GUESS (low)
        worldPose[i].rot = _mm_shuffle_ps(vecPart, hi, 0xc4);

        worldPose[i].scl = _mm_mul_ps(pw->scl, localPose[i].scl);
        boneFlags[i] &= 0xfffffff5;
    }
    return worldPose + targetBone;
}

// sub_140a9f000  name: hkaPose::hkaPose  // src: LE_MAP (??0hkaPose@@QAE@W4PoseSpace@0@PBVhkaSkeleton@@ABV?$hkArrayBase@VhkQsTransform@@@@@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.8, 2.4 above the next one)
Struct_140a9f000* hkaPose::Construct_140a9f000(void* arg2__p, unsigned long long value /* src: GUESS (medium) */, void** pose /* src: GUESS (low) */) {
    SKD_FN(140a9f000);
    Struct_140a9f000* self /* src: GUESS (medium) */ = (Struct_140a9f000*)this;
    Opaque_140a9f000_arg2* arg2 /* src: GUESS (low) */ = (Opaque_140a9f000_arg2*)arg2__p;

    // Zero-init the record: value at +0x0, then clear fields with 0x80000000 sentinels.
    *(unsigned long long*)&self->unk00 = value;
    self->localPose = 0;
    self->unk10 = 0;
    self->unk14 = 0x80000000u;
    self->modelPose = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000u;
    self->boneFlags = 0;
    self->unk30 = 0;
    self->unk34 = 0x80000000u;
    self->floatSlots = 0;
    self->unk48 = 0;
    self->unk4C = 0x80000000u;
    hkaPose_init(self, (int)(long long)arg2, value, pose);  // retail forwards rcx/rdx/r8/r9 (src: GUESS (low))
    return self;  // src: GUESS (low)
}

// sub_140a9f060  name: hkaPose::hkaPose  // src: LE_MAP (??0hkaPose@@QAE@W4PoseSpace@0@PBVhkaSkeleton@@PBVhkQsTransform@@H@Z, best candidate within its source file (tools: small pool), confidence: low: score 7.1, 2.7 above the next one)
Struct_140a9f000* hkaPose::Construct_140a9f060(s64 space /* name src: FO4_PDB */, __int64 skeleton /* name src: FO4_PDB */, s64 pose /* name src: FO4_PDB */, int numBones /* name src: FO4_PDB */) {
    SKD_FN(140a9f060);
    Struct_140a9f000* outRecord /* src: GUESS (medium) */ = (Struct_140a9f000*)this;
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v7 +0x0, v8 +0x8, v9 +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v7[0x0 + 0x10];  // src: GUESS (low)
    using slf_v7_t0 = __int64;  // src: GUESS (low)
    slf_v7_t0& stackValue = *reinterpret_cast<slf_v7_t0*>(slf_v7 + 0x0 + 0x0);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t0) <= 0x8, "splitlocal_fix: v7 overruns its retail slot");
    using slf_v7_t1 = int;  // src: GUESS (low)
    slf_v7_t1& stackCount = *reinterpret_cast<slf_v7_t1*>(slf_v7 + 0x0 + 0x8);  // src: GUESS (medium)
    static_assert(sizeof(slf_v7_t1) <= 0x4, "splitlocal_fix: v8 overruns its retail slot");
    using slf_v7_t2 = unsigned int;  // src: GUESS (low)
    slf_v7_t2& stackFlags = *reinterpret_cast<slf_v7_t2*>(slf_v7 + 0x0 + 0xc);  // src: GUESS (low)
    static_assert(sizeof(slf_v7_t2) <= 0x4, "splitlocal_fix: v9 overruns its retail slot");
    *(long long*)&outRecord->unk00 = skeleton;
    outRecord->localPose = 0;
    outRecord->unk10 = 0;
    outRecord->unk14 = 0x80000000u;
    outRecord->modelPose = 0;
    outRecord->unk20 = 0;
    outRecord->unk24 = 0x80000000u;
    outRecord->boneFlags = 0;
    outRecord->unk30 = 0;
    outRecord->unk34 = 0x80000000u;
    outRecord->floatSlots = 0;
    outRecord->unk48 = 0;
    stackCount = numBones;
    stackValue = pose;
    stackFlags = (unsigned int)numBones | 0x80000000u;  // high bit marks the entry as valid
    outRecord->unk4C = 0x80000000u;
    ((__int64 (*)(Struct_140a9f000*, __int64, __int64, __int64*))hkaPose_init)(outRecord, space, skeleton, &stackValue);  // src: GUESS (low)
    return outRecord;  // src: GUESS (low)
}

// sub_140a9f4e0  name: hkaPose::syncModelSpace  // src: FO4_PDB (hkaPose::syncModelSpace, grow rv6 G1)
// sub_140a9f4e0: per-record SIMD transform pass over a1's record array (dirty-flag gated, sets done flag at +0x38)
void hkaPose::syncModelSpace() {
    SKD_FN(140a9f4e0);
    Struct_140a9f4e0_self* self /* src: GUESS (medium) */ = (Struct_140a9f4e0_self*)this;
    // Skip the whole pass once the done flag at +0x38 is set.
    if (!self->isModelInSync) {
        s64 recordIndex = 0;  // src: GUESS (high)
        long long recordCount = self->skeleton->unk30;  // src: GUESS (medium)
        if (recordCount > 0) {
            long long recordOffset = 0;  // src: GUESS (high)
            do {
                // Only records with dirty bit 2 set are transformed.
                if ((*(unsigned char*)&((Struct_140a9f4e0_unk28_el*)self->boneFlags)[recordIndex].flags & 2) != 0) {
                    __m128* srcXform = (__m128*)(recordOffset + self->localPose);  // src: GUESS (medium)
                    short boneIdx = ((short*)(self->skeleton->unk18))[recordIndex];  // src: GUESS (medium)
                    if (boneIdx == (short)0xFFFF) {
                        // 0xFFFF means no bone: copy the source transform through unchanged.
                        long long dst = self->modelPose;  // src: GUESS (medium)
                        *(__m128*)(dst + recordOffset) = srcXform[0];
                        *(__m128*)&((Struct_140a9f4e0_dst*)((char*)dst + recordOffset))->rotation[0] = srcXform[1];
                        *(__m128*)&((Struct_140a9f4e0_dst*)((char*)dst + recordOffset))->scale[0] = srcXform[2];
                    } else {
                        long long dstBase = self->modelPose;  // src: GUESS (medium)
                        __m128* bone = (__m128*)&((Struct_140a9f4e0_dstBase_el*)dstBase)[boneIdx];  // src: GUESS (low)
                        __m128 boneQuat = bone[1];  // src: GUESS (low)
                        __m128 boneQuatW = _mm_shuffle_ps(boneQuat, boneQuat, 0xFF);  // src: GUESS (low)
                        __m128 quatProd = _mm_mul_ps(boneQuat, *srcXform);  // src: GUESS (low)
                        __m128 partialDot = _mm_add_ss(_mm_shuffle_ps(quatProd, quatProd, 0x55), quatProd);  // src: GUESS (low)
                        __m128 dotSum = _mm_add_ss(_mm_shuffle_ps(quatProd, quatProd, 0xAA), partialDot);  // src: GUESS (low)
                        __m128 transformedVec = _mm_add_ps(  // src: GUESS (low)
                            _mm_mul_ps(
                                _mm_sub_ps(
                                    _mm_mul_ps(_mm_shuffle_ps(boneQuat, boneQuat, 0xC9), _mm_shuffle_ps(*srcXform, *srcXform, 0xD2)),
                                    _mm_mul_ps(_mm_shuffle_ps(boneQuat, boneQuat, 0xD2), _mm_shuffle_ps(*srcXform, *srcXform, 0xC9))),
                                boneQuatW),
                            _mm_add_ps(
                                _mm_mul_ps(_mm_add_ps(_mm_mul_ps(boneQuatW, boneQuatW), *(__m128*)kVec4_Neg0p5), *srcXform),
                                _mm_mul_ps(_mm_shuffle_ps(dotSum, dotSum, 0), boneQuat)));  // src: GUESS (low)
                        *(__m128*)(dstBase + recordOffset) = _mm_add_ps(_mm_add_ps(transformedVec, transformedVec), *bone);
                        __m128 boneQuatReload = bone[1];  // src: GUESS (low)
                        __m128 srcTrans = srcXform[1];  // src: GUESS (low)
                        __m128 crossA = _mm_mul_ps(_mm_shuffle_ps(srcTrans, srcTrans, 0xC9), _mm_shuffle_ps(boneQuatReload, boneQuatReload, 0xD2));  // src: GUESS (low)
                        __m128 crossB = _mm_mul_ps(_mm_shuffle_ps(srcTrans, srcTrans, 0xD2), _mm_shuffle_ps(boneQuatReload, boneQuatReload, 0xC9));  // src: GUESS (low)
                        __m128 srcW = _mm_shuffle_ps(srcTrans, srcTrans, 0xFF);  // src: GUESS (low)
                        __m128 srcBoneMul = _mm_mul_ps(srcTrans, boneQuatReload);  // src: GUESS (low)
                        __m128 boneW2 = _mm_shuffle_ps(boneQuatReload, boneQuatReload, 0xFF);  // src: GUESS (low)
                        __m128 resultXform = _mm_add_ps(  // src: GUESS (low)
                            _mm_add_ps(_mm_sub_ps(crossB, crossA), _mm_mul_ps(srcXform[1], _mm_shuffle_ps(boneW2, boneW2, 0))),
                            _mm_mul_ps(boneQuatReload, _mm_shuffle_ps(srcW, srcW, 0)));  // src: GUESS (low)
                        __m128 dotPartial = _mm_add_ss(_mm_shuffle_ps(srcBoneMul, srcBoneMul, 0xAA),  // src: GUESS (low)
                                                       _mm_add_ss(_mm_shuffle_ps(srcBoneMul, srcBoneMul, 0x55), srcBoneMul));  // src: GUESS (low)
                        *(__m128*)&((Struct_140a9f4e0_dstBase*)((char*)dstBase + recordOffset))->rotation[0] = _mm_shuffle_ps(
                            resultXform,
                            _mm_unpackhi_ps(resultXform, _mm_sub_ps(srcBoneMul, _mm_shuffle_ps(dotPartial, dotPartial, 0))),
                            0xC4);
                        *(__m128*)&((Struct_140a9f4e0_dstBase*)((char*)dstBase + recordOffset))->scale[0] = _mm_mul_ps(bone[2], srcXform[2]);
                    }
                    // Clear the dirty bit now that this record is done.
                    *(unsigned*)&((Struct_140a9f4e0_unk28_el*)self->boneFlags)[recordIndex].flags &= ~2u;
                }
                ++recordIndex;
                recordOffset += 0x30;
            } while (recordIndex < recordCount);
        }
        self->isModelInSync = 1;
    }
}

// sub_140aa0110  name: hkaPose::accessUnsyncedPoseModelSpace  // src: FO4_PDB (order: between 140aa00d0 and 140aa01e0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 47, here 46)
char* hkaPose::accessUnsyncedPoseModelSpace() {
    SKD_FN(140aa0110);
    Struct_140aa0110_self* self /* src: GUESS (high) */ = (Struct_140aa0110_self*)this;
    long long n = self->skeleton->unk30;  // src: GUESS (medium) element count at +0x30 of the first pointee
    for (long long i = 0; i < n; ++i) ((int*)self->boneFlags)[i] = 1;  // src: GUESS (medium) loop index; fills an int array with 1
    self->syncFlags = 1;
    return (char*)&self->modelPose;
}

// sub_140aa0150  name: hkaPose::setToReferencePose  // src: FO4_PDB (order: between 140aa00d0 and 140aa01e0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 144, here 132)
namespace {
// the two dirty bytes of the pose: local at +0x38, model at +0x39
struct PoseDirtyFlags_140aa0150 {
    unsigned char localDirty;  // 00
    unsigned char modelDirty;  // 01
};
}

// sub_140aa0150: init helper; calls sub_140aa5f70, fills dword array at +0x28 with 2 and zeroes array at +0x40.
// body: MUDCRAB (bshavok/hkaPose_aa0150.cpp)
void hkaPose::setToReferencePose() {
    SKD_FN(140aa0150);
    Struct_14106fbe0* self /* src: GUESS (medium) */ = (Struct_14106fbe0*)this;
    hkString_memCpy((char*)self->localPose, (char*)((hkaSkeleton*)self->skeleton)->referencePose.data,
                    (char*)(unsigned int)((((Struct_140aa0150_unk00*)self->skeleton)->boneCount * 3) << 4));
    // fill the dword array at +0x28 with 2, one entry per bone
    for (int i = 0; i < ((hkaSkeleton*)self->skeleton)->bones.size; ++i) {
        ((int*)self->boneFlags)[i] = 2;
    }
    PoseDirtyFlags_140aa0150* flags = (PoseDirtyFlags_140aa0150*)&self->unk38;
    flags->localDirty = 0;
    flags->modelDirty = 1;
    // zero the array at +0x40, one entry per float slot
    const hkaSkeleton* source = (hkaSkeleton*)self->skeleton;
    int zeroIdx = 0;  // src: GUESS (medium)
    if (source->floatSlots.size > 0) {
        unsigned int* cursor = (unsigned int*)self->floatSlotValues;  // src: GUESS (low)
        do {
            *cursor++ = 0;
            ++zeroIdx;
        } while (zeroIdx < source->floatSlots.size);
    }
}
