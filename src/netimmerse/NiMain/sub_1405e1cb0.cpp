// name: BSParticleShaderEmitter::~BSParticleShaderEmitter (partial)  // src: GUESS (confidence: medium) (tail-calls the full destructor sub_1415355b0)
#include <intrin.h>
#include "types/NiRefObject.h"
struct BSParticleShaderEmitter;

namespace {
// Struct_1405e1cb0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e1cb0_self {
    unsigned char _pad_0[0xED0];
    void* sharedRef;  // ED0  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e1cb0_self) == 0xED8, "Struct_1405e1cb0_self layout");
}
// Release refcounted member at +0xED0 (vtbl[1] on last ref), then tail-call sub_1415355b0(this).
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter* self /* src: GUESS (high) */);  // 1415355b0

extern "C" long long sub_1405e1cb0(Struct_1405e1cb0_self* self /* src: GUESS (high) */) {
    try {
        NiRefObject* sharedRef = (NiRefObject*)self->sharedRef;  // src: GUESS (medium)
        if (sharedRef && _InterlockedExchangeAdd((volatile long*)&sharedRef->_refCount, -1) == 1)
            sharedRef->DeleteThis();
    } catch (...) {
        throw;
    }
    return (long long)BSParticleShaderEmitter_dtor_355b0((BSParticleShaderEmitter*)self);
}
