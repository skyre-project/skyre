// BSParticleShaderSnowEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderSnowEmitter.h
#include "types/BSParticleShaderSnowEmitter.h"
#include "types/NiRefObject.h"
struct BSParticleShaderEmitter;
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402a0c20  name: BSParticleShaderSnowEmitter::~BSParticleShaderSnowEmitter  // src: COMMONLIB (vtable slot 0x0: ~BSParticleShaderSnowEmitter() override)
// sub_1402a0c20: calls sub_1415355b0, then if (a2 & 1) calls sub_1415a743c(a1, 0xfe0); returns a1.
void* BSParticleShaderSnowEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a0c20);
    NiRefObject* self /* src: GUESS (high) */ = (NiRefObject*)this;
    BSParticleShaderEmitter_dtor_355b0((BSParticleShaderEmitter*)self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0xfe0u);
    return self;  // src: GUESS (low)
}
