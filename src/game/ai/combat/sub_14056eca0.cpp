// name: CombatCheckTargetVolume  // src: GUESS (confidence: low) (builds local block from self fields minus ctx offsets, passes it with ctx+1 to a bool predicate)
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056eca0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056eca0_self {
    unsigned char _pad_0[0x4];
    float radius;                        // 04  src: GUESS (low)
    unsigned char unk08[0x10];          // 08  src: SHAPE (embedded object: address only)
    float unk18;                        // 18
    unsigned char _pad_1C[0xC];
    float centerX;                        // 28  src: GUESS (medium)
    float centerY;                        // 2C  src: GUESS (medium)
    float centerZ;                        // 30  src: GUESS (medium)
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_14056eca0_self) == 0x38, "Struct_14056eca0_self layout");
}

extern "C" unsigned int DAT_1432049b4;
extern "C" bool sub_14056b580(void* a, void* b);

namespace {
struct Blk {
    unsigned int hdr;
    float a;
    float v1[4];
    float v2[4];
    float z[3];
};
}

// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056eca0(Struct_14056eca0_self* self /* src: GUESS (low) */, float* ctx /* src: GUESS (low) */) {
    Blk blk;  // src: GUESS (medium) local block passed to sub_14056b580
    // copy the self fields into the block; z is self's position relative to ctx
    _mm_storeu_ps(blk.v1, _mm_loadu_ps((float*)&self->unk08));
    blk.hdr = g_InitCollisionPairDispatchTable_index_6;
    _mm_storeu_ps(blk.v2, _mm_loadu_ps(&self->unk18));
    blk.a = self->radius;
    blk.z[0] = self->centerX - ctx[10];
    blk.z[1] = self->centerY - ctx[11];
    blk.z[2] = self->centerZ - ctx[12];
    return (unsigned int)(bool)(sub_14056b580(&blk, ctx + 1));
}
