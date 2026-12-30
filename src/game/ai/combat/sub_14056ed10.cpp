// name: CombatAI_CanAttackTarget  // src: GUESS (confidence: low) (packs self's position and vector fields into a local struct offset by ctx, then returns a bool from )
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14056ed10_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14056ed10_self {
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
static_assert(sizeof(Struct_14056ed10_self) == 0x38, "Struct_14056ed10_self layout");
}
extern "C" int DAT_1432049b4;
extern "C" bool sub_14056b7e0(void* rec, void* p);
namespace {
struct Blk {
    int i;
    float f;
    float v1[4];
    float v2[4];
    float a, b, c;
};
}
// retwiden.py: returns a zero-extended 32-bit value like retail (it sets the whole eax on every return path and its
// address is taken -- a callback / function-pointer table entry: the indirect caller may test eax). The value in al is unchanged.
extern "C" unsigned int sub_14056ed10(Struct_14056ed10_self* self /* src: GUESS (medium) */, float* ctx /* src: GUESS (low) */) {
    Blk probe;  // src: GUESS (medium) (filled from self, then passed to the sweep probe)
    _mm_storeu_ps(probe.v1, _mm_loadu_ps((float*)&self->unk08));
    probe.i = g_InitCollisionPairDispatchTable_index_6;
    probe.f = self->radius;
    _mm_storeu_ps(probe.v2, _mm_loadu_ps(&self->unk18));
    // offset of self's position relative to ctx's reference point
    probe.a = self->centerX - ctx[0xb];
    probe.b = self->centerY - ctx[0xc];
    probe.c = self->centerZ - ctx[0xd];
    return (unsigned int)(bool)(sub_14056b7e0(&probe, ctx + 1));
}
