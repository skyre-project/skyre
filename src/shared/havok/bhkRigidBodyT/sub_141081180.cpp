// name: bhkRigidBodyT::SyncNodeTransform  // src: GUESS (confidence: low) (fetches a target via vfunc 0x178, copies rotation and translation from self, scales translation by c)
// sub_141081180: vtable[0x178] out-param fetch, copy two xmm blocks, scale by a3+0x68 if != 1.0, tail-call sub_141058280
#include "types/NiCloningProcess.h"
#include "types/bhkRigidBody.h"
#include <windows.h>
#include <intrin.h>
#include "types/bhkRigidBodyT.h"

namespace {
// Struct_141081180_dst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141081180_dst {
    unsigned char _pad_0[0x50];
    float translation;  // 50  src: GUESS (medium)
    unsigned char _pad_54[0xC];
    float rotation;  // 60  src: GUESS (medium)
};
static_assert(sizeof(Struct_141081180_dst) == 0x64, "Struct_141081180_dst layout");
}

extern "C" long long sub_141058280(bhkRigidBody* self, long long dstNode, void* state);

extern "C" long long sub_141081180(bhkRigidBodyT* self /* src: GUESS (high) */, bhkRigidBodyT* extra /* src: GUESS (low) */, NiCloningProcess* ctx /* src: GUESS (low) */) {
    char outBuf;  // src: GUESS (medium) out-param filled by vfunc 0x178
    Struct_141081180_dst* dst = (Struct_141081180_dst*)self->CreateCinfo((bool*)&outBuf);  // src: GUESS (low)
    _mm_storeu_ps(&dst->rotation, _mm_loadu_ps((float*)self->rotation));
    __m128 trans = _mm_loadu_ps((float*)self->translation);  // src: GUESS (medium) copy of translation
    _mm_storeu_ps(&dst->translation, trans);
    __m128 scale = _mm_load_ss((float*)&ctx->scale);  // src: GUESS (medium) scalar at ctx+0x68
    if (_mm_cvtss_f32(scale) != 1.0f)
        _mm_storeu_ps(&dst->translation, _mm_mul_ps(_mm_shuffle_ps(scale, scale, 0), trans));
    return sub_141058280(self, (long long)extra, ctx);
}
