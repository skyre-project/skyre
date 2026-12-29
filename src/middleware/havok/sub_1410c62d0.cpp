// name: hkaRagdollUtils::constructSkeletonForRagdoll  // src: HAVOK_SDK (declared in hkaRagdollUtils.h with these two arrays; the file name is in the exe)
// Makes a skeleton with a bone for each body of a ragdoll. The parent of a body is the second body of the constraint before it.
#include "havok_array_size.h"
#include "havok_error.h"
#include "havok_qs_transform.h"
#include "havok_thread_heap.h"
#include "types/hkaBone.h"
#include "types/hkaSkeleton.h"
#include "types/hkpConstraintInstance.h"
#include "types/hkpRigidBody.h"
#include "global_names.h"

extern "C" char DAT_141a07ce0[];  // vtable of hkaSkeleton
extern "C" void hkStringPtr_ctor_a76c0(clib::hkStringPtr* memory);  // 140aa76c0: hkStringPtr::hkStringPtr
extern "C" void hkStringPtr_dtor(void* bone);  // 140aa77d0: hkStringPtr::~hkStringPtr
extern "C" void hkStringPtr_ctor_a77f0(clib::hkStringPtr* self, const char* text);  // 140aa77f0: operator=
extern "C" void hkStringPtr_assign_a7820(clib::hkStringPtr* self, const clib::hkStringPtr* other);  // 140aa7820: operator=
extern "C" void hkQsTransform_SetFromMatrix(clib::hkQsTransformf* self, const clib::hkTransformf* transform);  // 140aa8220: setFromTransformNoScale

namespace {
__forceinline const clib::hkTransformf* TransformOf(const hkpRigidBody* body) { return (const clib::hkTransformf*)((const char*)body + 0x170); }  // in hkpEntity::motion
__forceinline const char* NameOf(const hkpRigidBody* body) { return (const char*)(*(const unsigned long long*)&body->name & ~1ull); }

// setSize for objects with a name.
__forceinline void SetSize(clib::hkArrayOf<hkaBone>& bones, int size) {
    const int capacity = bones.capacityAndFlags & havok::kArrayCapacityMask;
    if (capacity < size)
        hkArrayUtil_reserve(havok::ContainerHeap(), &bones, size < 2 * capacity ? 2 * capacity : size, sizeof(hkaBone));
    for (int i = bones.size - 1; i >= size; --i) hkStringPtr_dtor(&bones.items[i]);
    for (int i = bones.size; i < size; ++i) {
        hkStringPtr_ctor_a76c0(&bones.items[i].name);
        bones.items[i].lockTranslation = false;
    }
    bones.size = size;
}
}

extern "C" hkaSkeleton* sub_1410c62d0(const clib::hkArrayOf<hkpRigidBody*>* rigidBodies, const clib::hkArrayOf<hkpConstraintInstance*>* constraints) {
    hkaSkeleton* const skeleton = (hkaSkeleton*)havok::AllocateObject<sizeof(hkaSkeleton)>();
    havok::InitObject(skeleton, hkaSkeleton_vftable);
    hkStringPtr_ctor_a76c0(&skeleton->name);
    havok::InitArray(skeleton->parentIndices);
    havok::InitArray(skeleton->bones);
    havok::InitArray(skeleton->referencePose);
    havok::InitArray(skeleton->referenceFloats);
    havok::InitArray(skeleton->floatSlots);
    havok::InitArray(skeleton->localFrames);

    const int count = rigidBodies->size;
    SetSize(skeleton->bones, count);
    havok::SetSize(skeleton->parentIndices, count);
    havok::SetSize(skeleton->referencePose, count);
    for (int i = 0; i < count; ++i) {
        int parent = -1;
        if (i) {
            const hkpEntity* parentBody = constraints->items[i - 1]->entities[1];
            for (int k = 0; k < i; ++k) {
                if ((const void*)rigidBodies->items[k] == (const void*)parentBody) {
                    parent = k;
                    break;
                }
            }
        }
        skeleton->parentIndices.items[i] = parent;
        hkaBone& bone = skeleton->bones.items[i];
        const hkpRigidBody* const body = rigidBodies->items[i];
        if (parent >= 0) {
            clib::hkQsTransformf transform, parentTransform;
            const hkpRigidBody* const parentBody = rigidBodies->items[parent];
            hkQsTransform_SetFromMatrix(&transform, TransformOf(body));
            hkQsTransform_SetFromMatrix(&parentTransform, TransformOf(parentBody));
            havok::Store(skeleton->referencePose.items[i], havok::Multiply(havok::Inverse(havok::Load(parentTransform)), havok::Load(transform)));
        } else {
            hkQsTransform_SetFromMatrix(&skeleton->referencePose.items[i], TransformOf(body));
        }
        if (const char* name = NameOf(body))
            hkStringPtr_ctor_a77f0(&bone.name, name);
        else
            havok::ReportWarning("Rigid Body name could not be found", 0xABBACC14, "Utils\\hkaRagdollUtils.cpp", 0x227);
        bone.lockTranslation = i != 0;
    }
    if (skeleton->bones.size > 0)
        hkStringPtr_assign_a7820(&skeleton->name, &skeleton->bones.items[0].name);
    return skeleton;
}
