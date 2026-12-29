// BSParticleShaderGeometry: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderGeometry.h
#include "types/BSParticleShaderProperty.h"
#include "types/BSDynamicTriShape.h"
#include "types/BSParticleShaderGeometry.h"
#include "types/BSGeometry.h"
struct BSParticleShaderProperty;
struct BSShaderProperty;

// Opaque_141533bf0_buffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141533bf0_buffer;
extern "C" void* BSDynamicTriShape_dtor_fd640(void*);  // 140efd640
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" unsigned long long BSDynamicTriShape_LockDynamicDataForRead(void* self);  // 140efd6b0
extern "C" unsigned int BSDynamicTriShape_Unlock(void* self);  // 140efd710
extern "C" void BSGeometry_UpdateDownwardPass(BSGeometry* self, void* a2);  // 140efc6e0
extern "C" unsigned int sub_1415336e0(BSShaderProperty* p);
extern "C" void BSDynamicTriShape_SetDynamicDataSize(void* self, unsigned int size);  // 140efd770
extern "C" void BSParticleShaderProperty_FillParticleVertexBuffer(BSParticleShaderProperty* a, void* b, unsigned int c);  // 141533870

// sub_14026d310  name: BSParticleShaderGeometry::~BSParticleShaderGeometry  // src: GUESS (confidence: medium) (size 0x180 matches struct; calls BSDynamicTriShape dtor)
// sub_14026d310: calls sub_140efd640; if (a2 & 1) calls sub_1415a743c(a1, 0x180); returns a1.
BSParticleShaderGeometry* BSParticleShaderGeometry::DeletingDtor(unsigned int deleteFlag /* src: GUESS (medium) */) {
    SKD_FN(14026d310);
    BSDynamicTriShape_dtor_fd640(this);
    if ((deleteFlag & 1) != 0)
        operator_delete_sized(this, 0x180);
    return this;
}

// sub_141533bf0  name: BSParticleShaderGeometry::UpdateDownwardPass  // src: GUESS (confidence: high) (by vtable slot: slot 0x2c of NiAVObject; 14 of 14 other sourced functions in this slot have the name)
// sub_141533bf0: clamp count from RSI+0x160 path, grow buffer at a1+0x15a/0x170, fill via sub_141533870.
short BSParticleShaderGeometry::BSParticleShaderGeometry::UpdateParticles(NiUpdateData* arg /* src: GUESS (medium) */) {
    SKD_FN(141533bf0);
    BSGeometry_UpdateDownwardPass((BSGeometry*)this, arg);
    BSParticleShaderProperty* shaderProp = (BSParticleShaderProperty*)this->shaderProperty;  // src: GUESS (medium)
    unsigned count = sub_1415336e0(shaderProp);  // src: GUESS (medium)
    unsigned maxCount = 0x3FFF;  // src: GUESS (medium)
    unsigned clampedCount = 0x3FFF;  // src: GUESS (medium)
    if (count < 0x3FFF)
        clampedCount = count;
    unsigned short newVertexCount = clampedCount * 4;  // src: GUESS (medium)
    this->vertexCount = newVertexCount;
    if (clampedCount) {
        if (clampedCount > this->dataSize / 0xC0u) {
            unsigned groupCount = 1;  // src: GUESS (low)
            if (shaderProp->particleEmitters.size > 1u)
                groupCount = shaderProp->particleEmitters.size;
            if ((unsigned)(0x4E * groupCount) < 0x3FFF)
                maxCount = 0x4E * groupCount;
            BSDynamicTriShape_SetDynamicDataSize(this, 0xC0 * maxCount);
        }
        Opaque_141533bf0_buffer* buffer = (Opaque_141533bf0_buffer*)BSDynamicTriShape_LockDynamicDataForRead(this);  // src: GUESS (medium)
        BSParticleShaderProperty_FillParticleVertexBuffer(shaderProp, buffer, clampedCount);
        return BSDynamicTriShape_Unlock(this);
    }
    return newVertexCount;
}
