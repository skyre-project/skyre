// name: BSPSysArrayEmitter::ComputeInitialPositionAndVelocity  // src: GUESS (confidence: medium) (reads only fields of BSPSysArrayEmitter: the object array at +0x80 and the type at +0x78; the position and direction it writes are what an emitter's compute function writes)
// sub_140fe1590: picks where a new particle of an array emitter starts: at a random object of the array, or at a random
// place between that object and its parent. Type 1 also turns the direction into the object's frame.
#include "ni_math.h"
#include "ni_object_array.h"
#include "types/BSPSysArrayEmitter.h"
#include "types/NiAVObject.h"
#include "types/NiNode.h"
#include "types/NiParticleSystem.h"
#include "global_names.h"  // global names

extern "C" __declspec(dllimport) int rand(void);
extern "C" ni_math::Point3 DAT_14331c458;  // NiPoint3::ZERO

namespace {
// src: GUESS (medium) (from what each value does here)
enum EmitterType {
    kEmitterType_None = 0,
    kEmitterType_AtObject = 1,  // at the object, with the direction in its frame
};

__forceinline float RandomUnit() { return (float)rand() * (1.0f / 32767.0f); }

__forceinline NiAVObject* RandomObject(const ni::ObjectArray<NiAVObject>& objects) {
    const unsigned count = objects.size;
    if (count == 0)
        return nullptr;
    unsigned index = (unsigned)(RandomUnit() * (float)count);
    if (index == count)
        index = count - 1;
    return objects.data[index].object;
}
}

extern "C" void sub_140fe1590(BSPSysArrayEmitter* self /* src: GUESS (high) */, ni_math::Point3* position /* src: GUESS (high) */,
                              ni_math::Point3* direction /* src: GUESS (high) */) {
    using namespace ni_math;
    const NiAVObject* const object = RandomObject((const ni::ObjectArray<NiAVObject>&)self->avObjects);
    if (self->type == kEmitterType_None || !object) {
        *position = NiPoint3_ZERO;
        return;
    }

    const NiAVObject* const parent = self->type == kEmitterType_AtObject ? nullptr : object->parent;
    if (!parent) {
        *position = object->world.translate;
        if (self->type == kEmitterType_AtObject)
            *direction = Rotate(object->world.rotate, *direction);
        return;
    }

    *position = object->world.translate - parent->world.translate;
    *position = *position * RandomUnit() + parent->world.translate;
    if (const NiParticleSystem* const system = self->target) {
        const float scale = system->world.scale;
        if (scale != 1.0f && scale != 0.0f)
            *position = *position * (1.0f / scale);
    }
}
