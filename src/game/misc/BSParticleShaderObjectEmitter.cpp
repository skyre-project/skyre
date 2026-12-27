// BSParticleShaderObjectEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderObjectEmitter.h
#include "types/NiAVObject.h"
#include "types/NiRefObject.h"
#include "types/BSParticleShaderObjectEmitter.h"
#include <intrin.h>
struct BSParticleShaderEmitter;
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1405e2000  name: BSParticleShaderObjectEmitter::~BSParticleShaderObjectEmitter  // src: COMMONLIB (vtable slot 0x0: ~BSParticleShaderObjectEmitter() override)
BSParticleShaderObjectEmitter* BSParticleShaderObjectEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1405e2000);
    // refcounted member at +0xED0; release it if this is the last reference
    NiAVObject* refObj = this->targetRoot;  // src: GUESS (medium)
    if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
        refObj->DeleteThis();
    BSParticleShaderEmitter_dtor_355b0(this);
    // bit 0 set: the object is also freed (deleting destructor path)
    if (flags & 1)
        operator_delete_sized(this, 0xee0);
    return this;
}

// sub_141535640  name: BSParticleShaderObjectEmitter::GetBoundsObject  // src: COMMONLIB (vtable slot 0x2)
NiAVObject* BSParticleShaderObjectEmitter::GetBoundsObject() {
    SKD_FN(141535640);
    return this->targetRoot;
}
