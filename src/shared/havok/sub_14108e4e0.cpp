// name: hkAvoidBox::CreateBody  // src: GUESS (confidence: medium) (called at the end of the constructor; makes the rigid body at +0x148)
// sub_14108e4e0: gives a box that characters walk around a rigid body of its own: a keyframed box in the middle of it, with its collision filter.
#include <intrin.h>
#include "game_memory.h"
#include "havok_object.h"
#include "types/bhkRigidBody.h"
#include "types/hkpAabbPhantom.h"
#include "types/hkpBoxShape.h"
#include "global_names.h"  // global names

struct hkpShape;

extern "C" void* vtbl_141827120[];  // bhkEntity
extern "C" void* vtbl_141828198[];  // bhkRigidBody
extern "C" float DAT_1433378e4;  // the radius around convex shapes
extern "C" int DAT_143337670;  // number of bhkRigidBody objects
extern "C" int DAT_143337880;  // number of bhkEntity objects
extern "C" hkpBoxShape* hkpBoxShape_ctor(hkpBoxShape* self, const void* halfExtents, float radius);  // 140b36fe0: hkpBoxShape()
extern "C" char* BSTArrayBase_ctor(void* base);  // 140ce0970: BSTArrayBase()
extern "C" char* BSTArrayHeapAllocator_ctor(void* allocator);  // 140ce0cb0: BSTArrayHeapAllocator()
extern "C" long long bhkRigidBodyCinfo_ctor(void* self);  // 141055d90: bhkRigidBodyCinfo()

namespace {
const unsigned int kAllocationTag_Havok = 0x34;  // src: GUESS (confidence: low) (Havok objects are made under it)
const unsigned char kMotion_Keyframed = 4;  // src: COMMONLIB (hkpMotion::MotionType)

// src: SHAPE (no RTTI layout; the class is known only by its vtable)
struct Struct_14108e4e0_avoidBox : hkpAabbPhantom {
    unsigned char unk130[0x18];         // 130
    bhkRigidBody* body;                 // 148  // src: GUESS (confidence: high) (the new body)
};
static_assert(sizeof(Struct_14108e4e0_avoidBox) == 0x150, "Struct_14108e4e0_avoidBox layout");

// bhkRigidBodyCinfo; src: SHAPE (only what is used here)
struct alignas(16) Struct_14108e4e0_bodyInfo {
    unsigned int collisionFilterInfo;  // 00
    unsigned int _pad_04;
    hkpShape* shape;                    // 08
    unsigned char unk10[8];             // 10
    clib::hkArrayOf<void*> unk18;       // 18
    unsigned char unk28[0xA8];          // 28
    float mass;                         // D0  // src: GUESS (confidence: high) (0 for keyframed and fixed bodies)
    unsigned char unkD4[0x28];          // D4
    unsigned char motionType;           // FC  // src: GUESS (confidence: high) (the body becomes keyframed)
    unsigned char unkFD[0x13];          // FD

    __forceinline Struct_14108e4e0_bodyInfo() { bhkRigidBodyCinfo_ctor(this); }
    __forceinline ~Struct_14108e4e0_bodyInfo() { havok::FreeArray<sizeof(void*)>(unk18); }
};
static_assert(sizeof(Struct_14108e4e0_bodyInfo) == 0x110, "Struct_14108e4e0_bodyInfo layout");

__forceinline hkpBoxShape* NewBoxShape(__m128 halfExtents) {
    return hkpBoxShape_ctor((hkpBoxShape*)havok::AllocateObject<sizeof(hkpBoxShape)>(), &halfExtents, g_bhkConvexVerticesShape_Create_af070_float);
}

__forceinline bhkRigidBody* NewRigidBody(const Struct_14108e4e0_bodyInfo& info) {
    auto* body = (bhkRigidBody*)game::Allocate(sizeof(bhkRigidBody));
    if (!body)
        return nullptr;
    body->Construct();
    havok::SetVtbl(body, vtbl_141827120);
    ++g_TESObjectREFR_BuildAcousticSpaceRigidBody_count;
    havok::SetVtbl(body, vtbl_141828198);
    BSTArrayHeapAllocator_ctor(&body->constraints);
    BSTArrayBase_ctor(&body->constraints.size);
    body->bhkRigidBody::Init((char*)&info);
    ++bhkRigidBody_iCount;
    return body;
}

__forceinline void SetBody(bhkRigidBody*& member, bhkRigidBody* body) {
    bhkRigidBody* old = member;
    if (old == body)
        return;
    if (body)
        _InterlockedIncrement((volatile long*)&body->_refCount);
    member = body;
    if (old && _InterlockedDecrement((volatile long*)&old->_refCount) == 0)
        old->DeleteThis();
}

// A third of the box in x and y; the height stays as it is.
__forceinline __m128 HalfExtentsOf(const hkAabb& box) {
    const float kPart = 0.3333f;
    alignas(16) float size[4];
    _mm_store_ps(size, _mm_sub_ps(_mm_load_ps((const float*)&box.max), _mm_load_ps((const float*)&box.min)));
    return _mm_setr_ps(size[0] * kPart, size[1] * kPart, size[2], size[3] * kPart);
}
}

extern "C" void sub_14108e4e0(Struct_14108e4e0_avoidBox* self /* src: GUESS (high) */) {
    game::AllocationTag tag(kAllocationTag_Havok);
    hkpBoxShape* shape = NewBoxShape(HalfExtentsOf(self->aabb));  // src: GUESS (high)
    Struct_14108e4e0_bodyInfo info;  // src: GUESS (high)
    info.motionType = kMotion_Keyframed;
    info.mass = 0.0f;
    info.collisionFilterInfo = self->collidable.broadPhaseHandle.collisionFilterInfo;
    info.shape = shape;
    SetBody(self->body, NewRigidBody(info));
    hkReferencedObject_RemoveReference(shape);
}
