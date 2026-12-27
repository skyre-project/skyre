// BSParticleShaderRainEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderRainEmitter.h
#include "types/BSParticleShaderRainEmitter.h"
#include "types/NiRefObject.h"
struct BSParticleShaderEmitter;
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1402a0be0  name: BSParticleShaderRainEmitter::~BSParticleShaderRainEmitter  // src: COMMONLIB (vtable slot 0x0: ~BSParticleShaderRainEmitter() override)
// sub_1402a0be0: calls sub_1415355b0(this); if (flags & 1) sub_1415a743c(this, 0xfe0); returns this.
__int64 BSParticleShaderRainEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a0be0);
    NiRefObject* self /* src: GUESS (high) */ = (NiRefObject*)this;
    // Base-class destructor runs first; bit 0 of flags requests freeing the storage.
    BSParticleShaderEmitter_dtor_355b0((BSParticleShaderEmitter*)self);
    if (flags & 1)
        operator_delete_sized(self, 0xfe0);
    return (__int64)self;
}
