// BSParticleShaderRayEmitter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSParticleShaderRayEmitter.h
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/BSParticleShaderRayEmitter.h"
#include <intrin.h>
#include <stdint.h>
#include <stdlib.h>
#include "ni_math.h"
struct BSParticleShaderEmitter;
extern "C" void* BSParticleShaderEmitter_dtor_355b0(BSParticleShaderEmitter*);  // 1415355b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
struct NiPoint3;
extern "C" void NiPoint3_Unitize(NiPoint3* vector);
// 1402b6540: NiPoint3::Unitize
namespace {

constexpr float kRandomMax = 32767.0f;  // RAND_MAX

// 0..1
__forceinline float RandomPart(float whole) { return (float)rand() * whole * (1.0f / kRandomMax); }

// -1..1
__forceinline float RandomOffset() { return (float)rand() * (2.0f / kRandomMax) - 1.0f; }

}

// sub_1405e2070  name: BSParticleShaderRayEmitter::`scalar deleting destructor'  // src: LE_MAP (??_GBSParticleShaderRayEmitter@@UAEPAXI@Z, matched by vtable slot 0x0 of BSParticleShaderRayEmitter)
BSParticleShaderRayEmitter* BSParticleShaderRayEmitter::DeletingDtor(unsigned int freeMemory /* src: GUESS (high) */) {
    SKD_FN(1405e2070);
    try {
        NiRefObject* refObj = (NiRefObject*)this->object;  // src: GUESS (low) (refcounted object at +0xee0)
        if (refObj && _InterlockedExchangeAdd((volatile long*)&refObj->_refCount, -1) == 1)
            refObj->DeleteThis();
        NiAVObject* root = this->targetRoot;  // src: GUESS (medium) (refcounted bounds root at +0xed0)
        if (root && _InterlockedExchangeAdd((volatile long*)(&root->_refCount), -1) == 1)
            root->DeleteThis();
        // base teardown (BSParticleShaderEmitter::~BSParticleShaderEmitter)
        BSParticleShaderEmitter_dtor_355b0(this);
        if ((freeMemory & 1) != 0)
            operator_delete_sized(this, 0xef0u);
    } catch (...) {
        throw;
    }
    return this;
}

// sub_141536280  name: BSParticleShaderRayEmitter::GetObjectCount  // src: LE_MAP (?GetObjectCount@BSParticleShaderRayEmitter@@UBEIXZ, matched by vtable slot 0x5 of BSParticleShaderRayEmitter)
// Checks if the 64-bit field at offset 0xEE0 is non-zero.
unsigned int BSParticleShaderRayEmitter::GetObjectCount() {
    SKD_FN(141536280);
    return (unsigned int)(bool)((const uint64_t)this->object != 0);
}

// sub_1415362a0  name: BSParticleShaderRayEmitter::GetObjectAt  // src: COMMONLIB (vtable slot 0x6)
void* BSParticleShaderRayEmitter::GetObjectAt_1415362a0() {
    SKD_FN(1415362a0);
    return this->object;
}

// sub_1415362b0  name: BSParticleShaderRayEmitter::Generate  // src: FO4_PDB (matched by position and callees, build/matching code, ; vtable slot 3)
// sub_1415362b0: chooses where a new particle of a ray emitter starts and where it flies: a random place on the ray, which
// goes along Y from the emitter's object, and a random direction across it. Without an object there is no particle.
bool BSParticleShaderRayEmitter::Generate_1415362b0(bool worldSpace /* src: GUESS (high) */, clib::NiPoint3* position /* src: GUESS (high) */, clib::NiPoint3* direction /* src: GUESS (high) */) {
    SKD_FN(1415362b0);
    const NiAVObject* object = (const NiAVObject*)this->object;  // src: GUESS (high)
    if (!object)
        return false;

    const float distance = RandomPart(this->rayLength);  // src: GUESS (high)
    *position = {0.0f, distance, 0.0f};

    const float up = RandomOffset();  // src: GUESS (high)
    const float side = RandomOffset();  // src: GUESS (high)
    *direction = {side, 0.0f, up};
    NiPoint3_Unitize((NiPoint3*)direction);

    if (worldSpace) {
        *position = ni_math::Transform(object->world, *position);
        *direction = ni_math::Rotate(object->world.rotate, *direction);
    }
    return true;
}
