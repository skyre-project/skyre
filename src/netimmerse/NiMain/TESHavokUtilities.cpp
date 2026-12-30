// TESHavokUtilities: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESHavokUtilities.h
#include "types/TESHavokUtilities.h"
#include "types/NiAVObject.h"
#include <stdint.h>
#include <windows.h>
#include "types/NiObject.h"
#include "mem_tag_field_vcall.h"
#include <intrin.h>
#include "skd_ints.h"
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <math.h>
#include "global_names.h"  // global names
#include "types/TES.h"
#include "types/BSFadeNode.h"
#include <xmmintrin.h>
#include "types/BGSMaterialType.h"
#include "types/NiNode.h"
#include "types/TESObjectREFR.h"
#include "types/bhkRefObject.h"
#include "types/Struct_1404048e0.h"
#include "types/hkpMotion.h"
#include "types/bhkCollisionObject.h"
#include "types/Struct_1404059c0.h"
#include "types/bhkRigidBody.h"
#include <string.h>

namespace {
// Struct_1402236d0_target: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1402236d0_target {
    unsigned char _pad_0[0x1A0];
    unsigned char position[0x8];  // 1A0  src: GUESS (medium)
};
}
namespace {
// Struct_140404d20_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140404d20_unk10 {
    unsigned char _pad_0[0x160];
    unsigned char motionType;  // 160  src: GUESS (medium)
};
}
namespace {
// Struct_140404d20_helper: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140404d20_helper {
    unsigned char _pad_0[0x10];
    long long referencedObject;  // 10  src: GUESS (low) (field of bhkRigidBody)
};
}
namespace {
// Struct_1402f77f0_container: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402f77f0_container {
    unsigned char _pad_0[0x118];
    long long unk118;  // 118
    unsigned char _pad_120[0x2];
    unsigned short childCount;  // 122  src: GUESS (low)
    unsigned char _pad_124[0x4];
};
}
// 140403f20
struct bhkCollisionObject;
extern "C" void* bhkCollisionObject_func(bhkCollisionObject* self);  // 1402fa190
extern "C" bool IsDynamicMotionType(unsigned int* classId);  // 14105a590
extern "C" void bhkRigidBody_SetLinearVelocity(long long obj, float* vec4);  // 141058d70
extern "C" char DAT_1419ba670[];
#pragma intrinsic(_InterlockedDecrement)
#pragma pack(push, 1)
#pragma pack(pop)
struct TES;
extern "C" BSFadeNode* bhkUtilFunctions_GetNiAVObject(void*);  // 141051de0
extern "C" TES* DAT_1432303b8;
struct BSFadeNode;
extern "C" void* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
namespace {
// Struct_1404047c0_baseForm_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404047c0_baseForm_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404047c0_baseForm_2) == 0x158, "Struct_1404047c0_baseForm_2 layout");
}
namespace {
// Struct_1404047c0_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404047c0_baseForm {
    unsigned char _pad_0[0x4C];
    int formType;  // 4C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404047c0_baseForm) == 0x50, "Struct_1404047c0_baseForm layout");
}
extern "C" float bhkRigidBody_GetInverseMass(char* p);  // 140b4f4b0
extern "C" float DAT_1420a9e60;
extern "C" float DAT_1420a9e78;
extern "C" float DAT_1420a9e90;
extern "C" float DAT_1420a9ed8;
extern "C" float DAT_1420a9ea8;
extern "C" float DAT_1420a9ec0;
extern "C" float DAT_1420a9e48;
namespace {
// Struct_1404048e0_obj_2: the part of an object this function uses; src: SHAPE (a view, used as hkpEntity by the code it comes from or goes to, field names from there)
struct Struct_1404048e0_obj_2 {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1404048e0_obj_2) == 0x158, "Struct_1404048e0_obj_2 layout");
}
namespace {
// Struct_1404048e0_cfg: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404048e0_cfg {
    unsigned char _pad_0[0x20];
    unsigned char collisionFilter[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1404048e0_cfg) == 0x28, "Struct_1404048e0_cfg layout");
}
namespace {
// Struct_1404048e0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1404048e0_obj {
    unsigned char _pad_0[0x10];
    unsigned long long world;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x218];
    unsigned char linearVelocity[0x8];  // 230  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1404048e0_obj) == 0x238, "Struct_1404048e0_obj layout");
}
namespace {
// Struct_1404048e0_cfgData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404048e0_cfgData {
    unsigned char _pad_0[0x2C];
    unsigned int flags;  // 2C  src: GUESS (low)
};
static_assert(sizeof(Struct_1404048e0_cfgData) == 0x30, "Struct_1404048e0_cfgData layout");
}
typedef unsigned long long u64;
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
extern "C" void hkpEntity_Activate(void*);  // 140b4aff0
extern "C" extern float DAT_14209e3b0[];
namespace {

struct Guard {
    u64 obj;
    int f;
    Guard(u64 o) : obj(o), f(1) {
        if (o) {
            void* r = *(void**)(o + 0x430);  // src: GUESS (medium) lock object at +0x430
            if (r)
                bhkWorld_LockForWrite(r);
        }
    }
    ~Guard() {
        if (obj) {
            void* r = *(void**)(obj + 0x430);  // src: GUESS (medium) lock object at +0x430
            if (r)
                bhkWorld_UnlockForWrite(r);
        }
    }
};

}
extern "C" void TESHavokUtilities_AddExplosionImpulse(BSFadeNode* self, __m128* origin, float scale, Struct_1404048e0* ctx);
extern "C" float DAT_1420a6ad0;
extern "C" float DAT_1420a6ae8;
extern "C" float DAT_1420a6b00;
extern "C" float DAT_1420a6b18;
extern "C" float DAT_1420a6b30;
extern "C" float DAT_1420a6b48;
extern "C" float DAT_1420a6b60;
extern "C" float DAT_1420a6b78;
extern "C" float DAT_1420a6b90;
struct BSXFlags;
struct NiNode;
extern "C" bool Actor_IsKnockedDown(void* a);  // 140687a20
extern "C" BSXFlags* NiObjectNET_GetTypedExtraData(NiNode* p);  // 140fd2f90
namespace {
// Struct_140405a80_subobject: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405a80_subobject {
    unsigned char _pad_0[0x150];
    unsigned char motion[0x8];  // 150  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of hkpRigidBody)
};
static_assert(sizeof(Struct_140405a80_subobject) == 0x158, "Struct_140405a80_subobject layout");
}
namespace {
// Struct_140405a80_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140405a80_self {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_140405a80_self) == 0x18, "Struct_140405a80_self layout");
}
extern "C" unsigned char hkpWorldObject_hasProperty(char* self, int key);  // 141047ea0
extern "C" void hkpWorldObject_SetProperty(char* self, int key, void* val);  // 140b5d6d0
extern "C" void hkpRigidBody_setMass(void*, float);  // 140b4cdd0
extern "C" unsigned long long* hkpWorldObject_GetProperty_47d80(unsigned long long* out, char* self, int key);  // 141047d80
extern "C" void hkpWorldObject_RemoveProperty(void* p, int arg);  // 141047ee0
// sub_140405c60: returns float from low dword of sub_141047d80 output if sub_141047ea0 check passes, else 0.0f.
namespace {
// Struct_140405c60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140405c60_self {
    unsigned char _pad_0[0x10];
    void* referencedObject;  // 10  src: GUESS (low) (field of bhkRefObject)
};
static_assert(sizeof(Struct_140405c60_self) == 0x18, "Struct_140405c60_self layout");
}

// sub_140404d20  name: TESHavokUtilities::AddVelocity  // src: LE_MAP (?AddVelocity@TESHavokUtilities@@YAXPAVNiAVObject@@ABVhkVector4@@_N@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 7.4)
// static
void TESHavokUtilities::AddVelocity(NiObject* self, const float* inVec /* src: GUESS (medium) */, bool applyOffset /* src: GUESS (medium) */) {
    SKD_FN(140404d20);
    if (self == nullptr)
        return;

    Struct_140404d20_helper* helper = (Struct_140404d20_helper*)((NiAVObject*)self)->GetBhkCollisionObject();  // src: GUESS (medium)
    if (helper != 0) {
        helper = (Struct_140404d20_helper*)bhkCollisionObject_func((bhkCollisionObject*)helper);
        if (helper != 0) {
            unsigned int classId;  // src: GUESS (medium)
            if (helper->referencedObject == 0)
                classId = 5;
            else
                classId = ((Struct_140404d20_unk10*)helper->referencedObject)->motionType;

            if (IsDynamicMotionType(&classId)) {
                float vec4[4];  // src: GUESS (medium)
                vec4[0] = inVec[0];
                vec4[1] = inVec[1];
                vec4[2] = inVec[2];
                vec4[3] = 0.0f;
                if (!applyOffset) {
                    const float* offset;  // src: GUESS (medium)
                    if (helper->referencedObject == 0)
                        offset = (const float*)kVec4_Zero_copy2;
                    else
                        offset = (const float*)(helper->referencedObject + 0x230);
                    for (int k = 0; k < 4; ++k)  // src: GUESS (low)
                        vec4[k] += offset[k];
                }
                bhkRigidBody_SetLinearVelocity((long long)helper, vec4);
            }
        }
    }

    // Child traversal goes through the node's vtable slot 3.
    Struct_1402f77f0_container* childHolder = (Struct_1402f77f0_container*)(long long)self->AsNode();  // src: GUESS (medium)
    if (childHolder != 0) {
        unsigned short childCount = childHolder->childCount;  // src: GUESS (medium)
        for (unsigned int i = 0; i < childCount; ++i)  // src: GUESS (low)
            TESHavokUtilities::AddVelocity(((NiObject*)((long long**)childHolder->unk118)[(long long)i]), inVec, applyOffset);
    }
}

// sub_1402236d0  name: TESHavokUtilities::FindCollidableObject  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1402236d0 -- resolve an owner record from a world position: p null -> 0; if (p->+0x2c & 0xffff0000) != 0x10000 tail sub_141051de0(p);
// else if p->+0x28 == 1 and q = p + (signed char)p[0x20] non-null: v = q->pos(+0x1a0..0x1a8) * 69.99125f; r = sub_1401a5760(DAT_1432303b8, v);
// return r ? r->+0x30 : 0.
// static
NiAVObject* TESHavokUtilities::FindCollidableObject(NiAVObject* p /* src: GUESS (medium) */) {
    SKD_FN(1402236d0);
    if (p != 0) {
        if ((p->pad2C & 0xffff0000) != 0x10000) return bhkUtilFunctions_GetNiAVObject(p);
        if (*(char*)&p->extraDataSize == 1) {
            char* target = (char*)p + *(signed char*)&p->extra;  // src: GUESS (low) extra-slot target
            if (target != 0) {
                float pos[3];  // src: GUESS (low) world position scaled for lookup
                __m128 x = _mm_loadu_ps((float*)&((Struct_1402236d0_target*)target)->position[0]);  // src: GUESS (low) raw position lanes
                __m128 k = _mm_set_ss(69.99125f);  // src: GUESS (low) scale factor
                __m128 y = _mm_shuffle_ps(x, x, 0x55);  // src: GUESS (low) y lane
                __m128 z = _mm_shuffle_ps(x, x, 0xaa);  // src: GUESS (low) z lane
                pos[2] = _mm_cvtss_f32(_mm_mul_ss(z, k));
                pos[0] = _mm_cvtss_f32(_mm_mul_ss(x, k));
                pos[1] = _mm_cvtss_f32(_mm_mul_ss(y, k));
                NiAVObject* hit = g_tes->GetLandGeometry(pos);  // src: GUESS (low) lookup result
                if (hit != 0 && hit->parent != 0) return hit->parent;
            }
        }
    }
    return nullptr;
}

// sub_140404710  name: TESHavokUtilities::GetMaterialBuoyancy  // src: FO4_PDB (order: between 1404043a0 and 1404047c0; same size, bytes alike, no other candidate close; FO4 size 32, here 32)
// Looks up an object via sub_1403226f0 and returns its float field at +0x40, or 0.0f if none.
// static
float TESHavokUtilities::GetMaterialBuoyancy(int key /* src: GUESS (low) */) {
    SKD_FN(140404710);
    BGSMaterialType* materialType = BGSMaterialType::GetMaterialType(key);  // src: GUESS (medium) (returned material type, per callee name)
    if (!materialType)
        return 0.0f;
    return materialType->buoyancy;
}

// sub_140404740  name: TESHavokUtilities::FindCollidableRef  // src: COMMONLIB (CommonLibSSE-po3)
// static
TESObjectREFR* TESHavokUtilities::FindCollidableRef(char* collidable /* src: GUESS (low) */) {
    SKD_FN(140404740);
    TESObjectREFR* ref = 0;  // src: GUESS (medium)
    try {
        if (collidable) {
            NiNode* obj = bhkUtilFunctions_GetNiAVObject(collidable);  // src: GUESS (medium) [retyped obj -> NiNode: GUESS (confidence: medium), read off the code]
            NiNode* volatile objSaved = obj;  // src: GUESS (medium)
            volatile long* refCount = (volatile long*)&obj->_refCount;  // src: GUESS (medium)
            if (obj) {
                _InterlockedIncrement(refCount);
                ref = (TESObjectREFR*)TESObjectREFR_FindReferenceFor3D(obj);  // src: GUESS (low)
            }
            obj = objSaved;
            if (obj && _InterlockedExchangeAdd(refCount, -1) == 1)
                obj->DeleteThis();
        }
    } catch (...) {
        throw;
    }
    return ref;  // src: GUESS (low)
}

// sub_1404047c0  name: TESHavokUtilities::ScaleGameplayImpulseForce  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404047c0: float scale from a2->+0x10 type byte at +0x4c, optionally scaled by sub_140b4f4b0, times x
// static
float TESHavokUtilities::ScaleGameplayImpulseForce(float impulse /* src: GUESS (medium) */, bhkRefObject* target /* src: GUESS (low) */, bool scaleBySpeed /* src: GUESS (medium) */) {
    SKD_FN(1404047c0);
    if (!target)
        return impulse;  // src: GUESS (low)
    Struct_1404047c0_baseForm* baseForm = (Struct_1404047c0_baseForm*)target->referencedObject;  // src: GUESS (medium)
    int formType = 0;  // src: GUESS (medium)
    if (baseForm && (char*)baseForm != (char*)0xFFFFFFFFFFFFFFE0ull)
        formType = baseForm->formType;
    float typeScale;  // src: GUESS (medium)
    switch (formType & 0x7f) {
    case 8:
    case 0x20:
    case 0x21:
        typeScale = fGameplayImpulseMultBiped;
        break;
    case 0xA:
        typeScale = fGameplayImpulseMultProp;
        break;
    case 0xE:
        typeScale = fGameplayImpulseMultTrap;
        break;
    case 0x14:
        typeScale = fGameplayImpulseMultDebrisLarge;
        break;
    default:
        typeScale = fGameplayImpulseMultClutter;
        break;
    }
    if (scaleBySpeed) {
        float speedValue;  // src: GUESS (low)
        if (baseForm)
            speedValue = bhkRigidBody_GetInverseMass((char*)((Struct_1404047c0_baseForm_2*)baseForm)->motion);
        else
            speedValue = 0.0f;
        // Slow objects get their scale reduced below the threshold
        if (speedValue < fGameplayImpulseMinMass)
            typeScale = typeScale * (speedValue / fGameplayImpulseMinMass);
    }
    return (fGameplayImpulseScale * typeScale) * impulse;
}

// sub_1404048e0  name: TESHavokUtilities::AddExplosionImpulse  // src: COMMONLIB (CommonLibSSE-po3)
// sub_1404048e0 - recursive scene-graph walk that pushes an object away from /
// toward a point: for each node with a resolvable controller, compute the
// direction from the given origin to the node position, normalise it (rsqrt +
// Newton step, zero-safe), scale it by a per-category factor from a table
// (1.5 override when the context's mode field is 1 and category is 1), add the
// object's base offset and apply it through a vcall under a lock guard; then
// recurse into every child of the node.
// static
void TESHavokUtilities::AddExplosionImpulse(BSFadeNode* self /* src: GUESS (medium) scene node being walked */, void* origin__p, float scale /* src: GUESS (medium) strength multiplier */, Struct_1404048e0* ctx /* src: GUESS (low) context with mode field */) {
    SKD_FN(1404048e0);
    __m128* origin /* src: GUESS (medium) push origin point */ = (__m128*)origin__p;
    if (!self)
        return;

    unsigned i = 0;  // src: GUESS (medium) child loop index
    bhkCollisionObject* holder = (bhkCollisionObject*)self->GetBhkCollisionObject();  // src: GUESS (medium) collision object of node
    if (holder) {
        bhkRefObject* ctl = (bhkRefObject*)((char* (*)(void*))bhkCollisionObject_func)(holder);  // src: GUESS (medium) controller from holder
        if (ctl) {
            Struct_1404048e0_cfg* cfg = (Struct_1404048e0_cfg*)*(char**)&ctl->referencedObject;  // src: GUESS (low) config block
            Struct_1404048e0_cfgData* cfgData = (Struct_1404048e0_cfgData*)&cfg->collisionFilter;  // src: GUESS (low) data inside config block
            if (!cfg)
                cfgData = 0;
            unsigned flags = 0;  // src: GUESS (low) packed flags word
            if (cfg && cfgData)
                flags = cfgData->flags;
            unsigned category = (flags >> 8) & 0x1F;  // src: GUESS (medium) bits 8-12 of flags
            float factor = pfExplosionMult[category];  // src: GUESS (medium) per-category scale table
            if (ctx && ctx->unk8C == 1 && category == 1)
                factor = 1.5f;
            factor = factor * scale;

            __m128 pos;  // src: GUESS (medium) node world position
            (*(void (**)(void*, __m128*, void*))(*(char**)ctl + 0x1C8))(ctl, &pos, cfgData);

            __m128 d = _mm_sub_ps(pos, *origin);  // src: GUESS (medium) direction to origin
            __m128 sq = _mm_mul_ps(d, d);  // src: GUESS (medium) squared components
            __m128 y = _mm_shuffle_ps(sq, sq, 0x55);  // src: GUESS (medium) partial sum lane
            float t = _mm_cvtss_f32(y) + _mm_cvtss_f32(sq);  // src: GUESS (medium) partial sum
            __m128 z = _mm_shuffle_ps(sq, sq, 0xAA);  // src: GUESS (medium) partial sum lane
            z = _mm_move_ss(z, _mm_set_ss(_mm_cvtss_f32(z) + t));
            __m128 s = _mm_shuffle_ps(z, z, 0);  // src: GUESS (medium) squared length broadcast
            float sv = _mm_cvtss_f32(s);  // src: GUESS (medium) squared length
            float r = _mm_cvtss_f32(_mm_rsqrt_ss(s));  // src: GUESS (medium) rsqrt estimate
            float n = (0.5f * r) * (3.0f - ((sv * r) * r));  // src: GUESS (medium) Newton-refined inverse length
            __m128 nz = _mm_andnot_ps(_mm_cmpeq_ss(s, _mm_setzero_ps()), _mm_set_ss(n));  // src: GUESS (medium) zero-safe inverse length

            Struct_1404048e0_obj* obj = (Struct_1404048e0_obj*)*(char**)&ctl->referencedObject;  // src: GUESS (low) object receiving impulse
            __m128 v = _mm_mul_ps(_mm_mul_ps(d, _mm_shuffle_ps(nz, nz, 0)),  // src: GUESS (medium) scaled impulse vector
                                  _mm_shuffle_ps(_mm_set_ss(factor), _mm_set_ss(factor), 0));
            v = _mm_add_ps(v, *(__m128*)obj->linearVelocity);
            Guard g(obj->world);  // src: GUESS (medium) lock guard for the duration of the apply
            hkpEntity_Activate(obj);
            ((hkpMotion*)((Struct_1404048e0_obj_2*)obj)->motion)->setLinearVelocity(&v);
        }
    }

    NiNode* children = self->AsNode();  // src: GUESS (medium) child list from vcall
    if (children && children->children.freeIdx) {
        do {
            TESHavokUtilities_AddExplosionImpulse((BSFadeNode*)(*(void**)((char*)children->children.data + 8ULL * i)), origin, scale, ctx);
            ++i;
        } while (i < children->children.freeIdx);
    }
}

// sub_140405310  name: TESHavokUtilities::GetDamageForImpact  // src: COMMONLIB (CommonLibSSE-po3)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140405310: piecewise threshold/linear float calculation
// static
float TESHavokUtilities::GetDamageForImpact(float mass /* src: GUESS (medium) */, float speed /* src: GUESS (medium) */) {
    SKD_FN(140405310);
    float damage = 0.0f;
    float massFactor;
    if (mass < fPhysicsDamage1Mass) {
        massFactor = 0.0f;
    } else if (mass < fPhysicsDamage2Mass) {
        massFactor = fPhysicsDamage1Damage;
    } else if (mass < fPhysicsDamage3Mass) {
        massFactor = fPhysicsDamage2Damage;
    } else {
        massFactor = fPhysicsDamage3Damage;
    }

    if (speed > fPhysicsDamageSpeedMin) {
        damage = (fPhysicsDamageSpeedMult * speed + fPhysicsDamageSpeedBase) * massFactor;
    }
    return damage;
}

// sub_1404059c0  name: TESHavokUtilities::Should3DRagDoll  // src: FO4_PDB (TESHavokUtilities::Should3DRagDoll, Diaphora partial match (Same rare KOKA hash, ratio 0.881), agrees with candidate rank 1)
// sub_1404059c0: returns true if a1 (when a1[0x1a]==0x3E) passes vfunc+0x4c8 or sub_140687a20; else flag test (&0x48) on sub_140fd2f90(a2).
// static
bool TESHavokUtilities::Should3DRagDoll(TESObjectREFR* apRef /* name src: FO4_PDB */, BSFadeNode* ap3D /* name src: FO4_PDB */) {
    SKD_FN(1404059c0);
    TESObjectREFR* target = 0;  // src: GUESS (medium)
    if (apRef && apRef->formType == 0x3e)
        target = apRef;
    if (target) {
        if (apRef->IsDead(0) || Actor_IsKnockedDown(target))
            return true;
        return false;
    }
    Struct_1404059c0* found = (Struct_1404059c0*)NiObjectNET_GetTypedExtraData(ap3D);  // src: GUESS (medium)
    if (found)
        return ((char)found->havokFlags & 0x48) == 0x48;
    return false;
}

// sub_140405a80  name: TESHavokUtilities::PushTemporaryMass  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140405a80: conditional refresh of self->+0x10 subobject (float param forwarded to sub_140b4cdd0)
// static
void TESHavokUtilities::PushTemporaryMass(bhkRigidBody* self /* src: GUESS (high) */, float scale /* src: GUESS (medium) */) {
    SKD_FN(140405a80);
    if (!self)
        return;
    // Bail out early if the key is already present on the subobject.
    if (hkpWorldObject_hasProperty((char*)self->referencedObject, 0x4cb30))
        return;
    Struct_140405a80_subobject* subobject = (Struct_140405a80_subobject*)self->referencedObject;  // src: GUESS (medium)
    float massValue = 0.0f;  // src: GUESS (low)
    if (subobject) {
        massValue = bhkRigidBody_GetInverseMass((char*)&subobject->motion);
        subobject = (Struct_140405a80_subobject*)self->referencedObject;
    }
    unsigned massBits;  // src: GUESS (low)
    memcpy(&massBits, &massValue, sizeof(massBits));
    hkpWorldObject_SetProperty((char*)subobject, 0x4cb30, (void*)(uintptr_t)massBits);
    subobject = (Struct_140405a80_subobject*)self->referencedObject;
    if (subobject)
        hkpRigidBody_setMass(subobject, scale);
}

// sub_140405b00  name: TESHavokUtilities::PopTemporaryMass  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140405b00: null-guarded check via sub_141047ea0, fetch key via sub_141047d80, call sub_140b4cdd0 with the float bits, then sub_141047ee0.
// static
void TESHavokUtilities::PopTemporaryMass(bhkRefObject* self /* src: GUESS (high) */) {
    SKD_FN(140405b00);
    if (self && hkpWorldObject_hasProperty((char*)self->referencedObject, 0x4cb30)) {
        unsigned long long packed;  // src: GUESS (medium) out-param of sub_141047d80; float is its low dword
        hkpWorldObject_GetProperty_47d80(&packed, (char*)self->referencedObject, 0x4cb30);
        char* havokObj = (char*)self->referencedObject;  // src: GUESS (medium) hkReferencedObject behind self; receives the float call
        if (havokObj) {
            float value = *(float*)&packed;  // src: GUESS (medium) float bits from the packed result
            hkpRigidBody_setMass(havokObj, value);
        }
        hkpWorldObject_RemoveProperty(self->referencedObject, 0x4cb30);
    }
}

// sub_140405c60  name: TESHavokUtilities::GetNonSelfDamagingThrownObjectSource  // src: FO4_PDB (TESHavokUtilities::GetNonSelfDamagingThrownObjectSource, Diaphora partial match (Same KOKA hash and MD-Index, ratio 0.789), agrees with candidate rank 1)
// static
float TESHavokUtilities::GetNonSelfDamagingThrownObjectSource(void* self__p) {
    SKD_FN(140405c60);
    Struct_140405c60_self* self /* src: GUESS (high) */ = (Struct_140405c60_self*)self__p;
    if (!self || !hkpWorldObject_hasProperty((char*)self->referencedObject, 0x4cb2f))
        return 0.0f;
    u64 out;  // src: GUESS (medium)
    hkpWorldObject_GetProperty_47d80(&out, (char*)self->referencedObject, 0x4cb2f);
    unsigned int bits = out;  // src: GUESS (medium)
    return *(float*)&bits;
}

// sub_140404f90  name: TESHavokUtilities::AddAngularVelocity  // src: GUESS (confidence: high) (scales the vector to Havok units and applies it to the collision tree; missile, debris and severed head spin with it)
// sub_140404f90 -- scale a 3-vector by 0.0142875 into a 4-float temp (w=0) and forward to sub_140404ea0.
// arity: sub_140404ea0 reads r8b (movzx ebp,r8b); retail never writes r8 here, so the caller's 3rd argument is forwarded
// (all three callers pass true).
// static
void TESHavokUtilities::AddAngularVelocity_04f90(BSFadeNode* self /* src: GUESS (low) */, float* vec /* src: GUESS (medium) */, unsigned char flag /* src: GUESS (medium) */) {
    SKD_FN(140404f90);
    float scaled[4];  // src: GUESS (medium) -- scaled copy of vec, w=0
    scaled[0] = vec[0] * 0.0142875f;
    scaled[1] = vec[1] * 0.0142875f;
    scaled[2] = vec[2] * 0.0142875f;
    scaled[3] = 0.0f;
    self->ApplyVelocityToCollisionTree(scaled, flag);
}
