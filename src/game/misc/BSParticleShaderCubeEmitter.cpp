// BSParticleShaderCubeEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderCubeEmitter.h
#include "types/NiRefObject.h"
#include "types/BSParticleShaderCubeEmitter.h"
#include "types/Struct_1402a0830.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSParticleShaderEmitter;
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char vtbl_1417fffb8[];
extern "C" char vtbl_14181def8[];
extern "C" volatile long DAT_14331c620;
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;

// sub_1402a0b60  name: BSParticleShaderCubeEmitter::~BSParticleShaderCubeEmitter  // src: COMMONLIB (vtable slot 0x0: ~BSParticleShaderCubeEmitter() override)
// sub_1402a0b60: call sub_1415355b0; if (flags & 1) sub_1415a743c(obj, 0xfe0); return obj
BSParticleShaderCubeEmitter* BSParticleShaderCubeEmitter::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1402a0b60);
    BSParticleShaderEmitter_dtor_355b0((BSParticleShaderEmitter*)this);  // src: GUESS (low)
    if (flags & 1)  // scalar deleting destructor: free when bit 0 is set
        operator_delete_sized(this, 0xfe0u);
    return this;  // src: GUESS (low)
}

// sub_1402a0830  name: BSParticleShaderCubeEmitter::BSParticleShaderCubeEmitter  // src: GUESS (confidence: high) (sets base then derived vtables, initializes a large emitter-state block, returns self; comment names)
// sub_1402a0830: BSParticleShaderCubeEmitter constructor
Struct_1402a0830* BSParticleShaderCubeEmitter::Construct_1402a0830(uint16_t typeId /* src: GUESS (high) */) {
    SKD_FN(1402a0830);
    ((*(void**)this)) = vtbl_1417fffb8;
    (this->_refCount) = 0;
    _InterlockedIncrement(&NiRefObject_ms_uiObjects);
    (this->property) = 0;
    ((*(void**)this)) = vtbl_14181def8;
    (this->emitterType) = typeId;
    (this->particleCount) = 0;
    (*(uint32_t*)&this->alpha) = 0x3F800000;
    (*(uint32_t*)&this->generateReminder) = 0x3F000000;
    (*(uint32_t*)&this->maxParticleRatio) = 0x3F800000;
    (this->textureAnims) = 0;

    (this->cameraOffsetVector.x) = NiPoint3_ZERO;
    (this->cameraOffsetVector.y) = g_HighProcessData_ctor_float;
    (this->cameraOffsetVector.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    (this->offsetVector.x) = NiPoint3_ZERO;
    (this->offsetVector.y) = g_HighProcessData_ctor_float;
    (this->offsetVector.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    (this->compositeOffsetVector.x) = NiPoint3_ZERO;
    (this->compositeOffsetVector.y) = g_HighProcessData_ctor_float;
    (this->compositeOffsetVector.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    (this->frameVelocityVector.x) = NiPoint3_ZERO;
    (this->frameVelocityVector.y) = g_HighProcessData_ctor_float;
    (this->frameVelocityVector.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    (this->windVelocity.x) = NiPoint3_ZERO;
    (this->windVelocity.y) = g_HighProcessData_ctor_float;
    (this->windVelocity.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();
    (this->gravityVelocity.x) = NiPoint3_ZERO;
    (this->gravityVelocity.y) = g_HighProcessData_ctor_float;
    (this->gravityVelocity.z) = g_HighProcessData_ctor_float_2;
    _ReadWriteBarrier();

    (*(uint64_t*)&this->rotation) = 0;
    (*(uint64_t*)&this->cubeSize) = 0x3F800000ULL;
    (*(uint64_t*)&this->instanceOffsets[0].x) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[0].z) = 0;
    (*(uint64_t*)&this->instanceOffsets[1].y) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[2].x) = 0;
    (*(uint64_t*)&this->instanceOffsets[2].z) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[3].y) = 0;
    (*(uint64_t*)&this->instanceOffsets[4].x) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[4].z) = 0;
    (*(uint64_t*)&this->instanceOffsets[5].y) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[6].x) = 0;
    (*(uint64_t*)&this->instanceOffsets[6].z) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[7].y) = 0;
    (*(uint64_t*)&this->instanceOffsets[8].x) = 0;
    _ReadWriteBarrier();
    (*(uint64_t*)&this->instanceOffsets[8].z) = 0;
    (*(uint64_t*)&this->instanceOffsets[9].y) = 0;

    return (Struct_1402a0830*)this;
}
