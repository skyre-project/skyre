// bhkWindListener: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/bhkWindListener.h
#include "types/hkpMotion.h"
#include "types/hkpEntity.h"
#include "types/bhkWindListener.h"
#include <xmmintrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14105d860_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14105d860_unk10 {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
};
static_assert(sizeof(Struct_14105d860_unk10) == 0x18, "Struct_14105d860_unk10 layout");
}

namespace {
// Struct_14105d860_node: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14105d860_node {
    unsigned char _pad_0[0x10];
    Struct_14105d860_unk10* rigidBody;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d860_node) == 0x18, "Struct_14105d860_node layout");
}

namespace {
// Struct_14105d860_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14105d860_owner {
    unsigned char _pad_0[0x430];
    void* worldWrapper;  // 430  src: GUESS (medium)
};
static_assert(sizeof(Struct_14105d860_owner) == 0x438, "Struct_14105d860_owner layout");
}
extern "C" char vtbl_141a7e478[];
extern "C" void hkRotation_setAxisAngle(void* a, void* axis, float angle);  // 140aa3fe0
extern "C" void hkVector4_setRotatedDir(void* out, const void* m, const void* v);  // 140aa7180
extern "C" void bhkWorld_LockForWrite(void* a);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* a);  // 14104fd00
extern "C" char DAT_1433376a0[];
extern "C" char DAT_1433376a4[];
extern "C" char DAT_1420d192c[];
extern "C" char DAT_141865ba0[];
extern "C" char DAT_141b5be00[];
extern "C" char DAT_141839e64[];
extern "C" char DAT_1417ed6a0[];
extern "C" char DAT_141814590[];
extern "C" long long BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor(void*);  // 1403f67b0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141823fe8[];

// sub_14105d830  name: bhkWindListener::bhkWindListener  // src: GUESS (confidence: high) (sets vtable, zeroes field at +0x10, initializes refcount and flag; in-place ctor called from the lis)
// bhkWindListener ctor (in-place, from the listener singleton factory sub_1402cc880).
bhkWindListener* bhkWindListener::Construct() {
    SKD_FN(14105d830);
    this->trackedObjects = nullptr;
    *(void**)this = vtbl_141a7e478;
    this->unk08 = 1;
    this->isEnabled = 1;
    return this;
}

// sub_14105d860  name: bhkWindListener::Update  // src: LE_MAP (?Update@bhkWindListener@@UAEXM@Z, API3 amb_w1 Haiku 5.5 pick c1 (vtable, matcher candidates, single-name LE address; class precision on held-out truth 588/588 with truth among candidates, 625/625 counting CommonLib-vs-LE naming differences); was: bhkWindListener::Update (src: FNV_XBOX_PDB))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14105d860: per-frame wobble for each entry of the circular list at a1+0x10 (node: next at +0, payload at +0x10
// whose +0x10 is a rigid body): build a rotation from the Y axis and a wrapped angle (vfunc +0x50 of a1 twice, the
// second call with DAT_141839e64), rotate (0, scaled magnitude, 0) by it and apply the result to the body through its
// +0x150 sub-object (vfunc +0xb8), bracketed by the owner lock hooks sub_14104fce0/sub_14104fd00.
void bhkWindListener::Update(float dt /* src: GUESS (medium) */) {
    SKD_FN(14105d860);
    if (!this->isEnabled || *(float*)g_Havok_SetTimestepParams_float == 0.0f)
        return;
    char** ringHead = (char**)this->trackedObjects;  // src: GUESS (medium) list head at +0x10
    Struct_14105d860_node* node = (Struct_14105d860_node*)(ringHead ? (char**)*ringHead : 0);  // src: GUESS (medium) current list node
    if ((char**)node == ringHead)
        return;
    float steps = (int)(dt * 59.88024139404297f) + 1;  // src: GUESS (low) substep count from dt
    do {
        hkpEntity* body = (hkpEntity*)(node->rigidBody)->unk10;  // src: GUESS (medium) rigid body of entry
        float (*getf)(char*, float) = ((float (*)(char*, float))(*(const bhkWindListener_vtbl**)this)->GetRandom);  // src: GUESS (medium) vfunc +0x50 getter; class: GUESS (confidence: medium) (read, not recorded)
        float randomMag = getf((char*)this, *(float*)g_Havok_SetTimestepParams_float);  // src: GUESS (low) first sampled value
        float m = randomMag + *(float*)g_Havok_SetTimestepParams_float * *(float*)kFloat_0p25;  // src: GUESS (low) raw magnitude
        m = m > 0.0f ? m : 0.0f;
        float cap = *(float*)g_CollisionLayerTable_Rebuild_float;  // src: GUESS (low) magnitude cap
        float mag = (cap < m ? cap : m) * steps;  // src: GUESS (medium) scaled magnitude
        float ang = getf((char*)this, *(float*)kFloat_0p7853982);  // src: GUESS (low) second sampled value
        ang = ang + *(float*)g_Havok_SetTimestepParams_float_2;
        if (ang > *(float*)kFloat_6p283185)
            ang = ang + *(float*)kFloat_Neg6p283185;
        else if (ang < 0.0f)
            ang = ang + *(float*)kFloat_6p283185;
        alignas(16) __m128 rotAxis;  // src: GUESS (low) Y-axis rotation source
        alignas(16) __m128 offsetVec;  // src: GUESS (medium) rotated offset (0, mag, 0)
        alignas(16) __m128 result;  // src: GUESS (medium) result applied to body
        alignas(16) char rotMat[0xc0];  // src: GUESS (medium) rotation matrix buffer
        offsetVec = _mm_set_ps(0.0f, 0.0f, mag, 0.0f);
        rotAxis = *(const __m128*)kVec4_0_0_1_0;
        hkRotation_setAxisAngle(rotMat, &rotAxis, ang);
        hkVector4_setRotatedDir(&result, rotMat, &offsetVec);
        if (body) {
            Struct_14105d860_owner* owner = (Struct_14105d860_owner*)body->world;  // src: GUESS (medium) owning object
            if (owner && owner->worldWrapper)
                bhkWorld_LockForWrite(owner->worldWrapper);
            body->Activate();
            hkpMotion* bodySub = &body->motion;  // src: GUESS (medium) body sub-object
            ((void (*)(char*, float, void*))(*(const hkpMotion_vtbl**)bodySub)->applyForce_17)((char*)bodySub, dt, &result);
            if (owner && owner->worldWrapper)
                bhkWorld_UnlockForWrite(owner->worldWrapper);
        }
        node = (Struct_14105d860_node*)*(char**)node;
    } while ((char**)node != (char**)this->trackedObjects);
}

// sub_14105db60  name: bhkWindListener::~bhkWindListener  // src: FNV_XBOX_PDB (vtable slot 0x0 of bhkWindListener, by order between named slots)
// hkpEntityListener scalar deleting destructor: base dtor, set vtable, optional delete (size 0x18).
bhkWindListener* bhkWindListener::DeletingDtor(unsigned int flags /* src: GUESS (high) */) {
    SKD_FN(14105db60);
    BSTList_NiPointer_bhkEntity_BSTListHeapAllocator_dtor((char*)this + 0x10);  // base-class destructor on the embedded base at +0x10 (src: GUESS (low))
    *((void**)this) = hkpEntityListener_vftable;  // reset vtable to this class's table
    if (flags & 1)  // bit 0 set: free the 0x18-byte object after destruction
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}
