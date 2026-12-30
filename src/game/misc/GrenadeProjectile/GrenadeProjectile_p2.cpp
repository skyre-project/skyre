// GrenadeProjectile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/GrenadeProjectile.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with GrenadeProjectile.cpp.
#include "types/BSFadeNode.h"
#include "types/GrenadeProjectile.h"
#include "types/TESObjectREFR.h"
#include "types/Projectile.h"
#include <stdint.h>
#include "types/NiObject.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/Struct_1410942c0.h"
#include "types/NiRefObject.h"
#include <intrin.h>
struct NiAVObject;
struct NiObject;
struct NiUpdateData;
struct TESObjectREFR;

namespace {
// Struct_1407ec990_objRef: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ec990_objRef {
    unsigned char _pad_0[0x88];
    float mult;  // 88  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ec990_objRef) == 0x8C, "Struct_1407ec990_objRef layout");
}
extern "C" long long TESHavokUtilities_AddVelocity(NiObject* a, void* p, bool flag);  // 140404e40
extern "C" void NiPoint3_Normalize_ece60(void* v);  // 1407ece60
extern "C" bool Projectile_IsValidImpact(TESObjectREFR* a, void* eff, void* p3, void* p4);  // 1408002d0
extern "C" void NiAVObject_Update(NiAVObject* self, NiUpdateData* arg);  // 140ee0930
extern "C" char bhkWorld_UpdatePosition(NiAVObject* a1, char a2, char a3);  // 14104cc30
extern "C" float DAT_14331c458;
extern "C" float DAT_14331c45c;
extern "C" float DAT_14331c460;
namespace {
// Plain 3-float vector used for the reflected direction math
struct Vec3 {
    float x;
    float y;
    float z;
};
}
namespace {
// Struct_1407ebe00_c0_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ebe00_c0_2 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1407ebe00_c0_2) == 0x28, "Struct_1407ebe00_c0_2 layout");
}
namespace {
// Struct_1407ebe00_c0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ebe00_c0 {
    unsigned char _pad_0[0x139];
    unsigned char index;  // 139  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ebe00_c0) == 0x13A, "Struct_1407ebe00_c0 layout");
}
namespace {
// Struct_1407ebe00_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407ebe00_p {
    unsigned char _pad_0[0x54];
    float x;                        // 54  src: GUESS (medium)
    float y;                        // 58  src: GUESS (medium)
    float z;                        // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ebe00_p) == 0x60, "Struct_1407ebe00_p layout");
}
namespace {
// Struct_1407ebe00_c1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ebe00_c1 {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x119];         // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char shapeKeyCount;               // 139  src: GUESS (low)
};
static_assert(sizeof(Struct_1407ebe00_c1) == 0x13A, "Struct_1407ebe00_c1 layout");
}
// Opaque_1407ebe00_ownerActor: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407ebe00_ownerActor;
namespace {
// Struct_1407ebe00_ownerInfo: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407ebe00_ownerInfo {
    unsigned char _pad_0[0xA4];
    float unkA4;  // A4
};
static_assert(sizeof(Struct_1407ebe00_ownerInfo) == 0xA8, "Struct_1407ebe00_ownerInfo layout");
}
namespace {
// Struct_1407ebe00_contact: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ebe00_contact {
    unsigned char _pad_0[0x8];
    Struct_1407ebe00_c0* bodyInfoA;         // 08  src: GUESS (low)
    Struct_1407ebe00_c1* bodyInfoB;         // 10  src: GUESS (low)
    unsigned char _pad_18[0x10];
    void* contactPts;                        // 28  src: GUESS (low)
    void* contactData;                        // 30  src: GUESS (low)
    unsigned char _pad_38[0x18];
    void* shapeKeys;  // 50  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407ebe00_contact) == 0x58, "Struct_1407ebe00_contact layout");
}
namespace {
// Struct_1407ebe00_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407ebe00_self {
    unsigned long long unk00;  // 00
    unsigned char _pad_8[0x38];
    Struct_1407ebe00_ownerInfo* ownerInfo;  // 40  src: GUESS (low)
    unsigned char _pad_48[0xE0];
    unsigned int shooter;  // 128  src: GUESS (low) (field of GrenadeProjectile)
    unsigned char _pad_12C[0x1C];
    void* aimTargetHandle;  // 148  src: GUESS (low) (field of GrenadeProjectile)
    unsigned char _pad_150[0x58];
    float hitTime;  // 1A8  src: GUESS (low)
    unsigned char _pad_1AC[0x4];
};
static_assert(sizeof(Struct_1407ebe00_self) == 0x1B0, "Struct_1407ebe00_self layout");
}
typedef void* P;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
extern "C" P TESObjectREFR_FindReferenceFor3D(P node);  // 1402eece0
extern "C" unsigned long long bhkNiCollisionObject_Getbhk(char* self);  // 1403fca90
extern "C" float sub_1404202f0();
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1420a5708;
extern "C" float DAT_1420a5720;
namespace {

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(char* ptr) : p(ptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* rcObj = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rcObj + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rcObj)->DeleteThis();
            }
        }
    }
};

struct Vec3_1407ebe00 {
    float x, y, z;
};

__forceinline char* ResolveNodeRef(char* arg) {
    unsigned long long v = bhkNiCollisionObject_Getbhk(arg);
    P node = v ? *(P*)(v + 0x10) : nullptr;
    if (node) {
        char* r = (char*)TESObjectREFR_FindReferenceFor3D(node);
        if (r) {
            _InterlockedIncrement((volatile long*)(r + 0x28));
            return r;
        }
    }
    return nullptr;
}

}

// sub_1407ec990  name: GrenadeProjectile::AddImpact  // src: COMMONLIB (vtable slot 0xbd: void AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, std::uint32_t a_arg7) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407ec990: projectile/beam reflection and initialization
long long GrenadeProjectile::AddImpact(TESObjectREFR* ref, int* targetLoc /* src: GUESS (medium) */, int* velocity /* src: GUESS (medium) */, char* collidable /* src: GUESS (medium) */, unsigned a6, bool a7) {
    SKD_FN(1407ec990);
    // a1 is the projectile; the same object viewed as Projectile
    Projectile* const self_ = this;
    if (this->impacts.next || this->impacts.item)
        return 0;

    if (!Projectile_IsValidImpact(ref, collidable, self_, self_->data.objectReference))
        return 0;

    long long res = self_->Projectile::AddImpact(ref, targetLoc, velocity, (long long)collidable, a6, (unsigned char)a7);
    if (res) {
        if (ref) {
            // Only reflect when the hit reference has form type 0x3E
            TESObjectREFR* hitRef = (TESObjectREFR*)((((char*)ref)[0x1A] == 0x3E) ? ((char*)ref) : nullptr);  // src: GUESS (medium)
            if (hitRef) {
                NiObject* node = self_->Get3D2();  // src: GUESS (medium)
                TESHavokUtilities_AddVelocity(node, &NiPoint3_ZERO, true);
                return res;
            }
        }
        if (self_->livingTime == 0.0f) {
            if (this->impacts.next || this->impacts.item) {
                BSFadeNode* node = (BSFadeNode*)self_->Get3D2();  // src: GUESS (medium) [retyped node -> BSFadeNode: GUESS (confidence: medium), read off the code]
                float* posDir = (float*)this->impacts.item;  // src: GUESS (medium)
                bhkWorld_UpdatePosition(node, 1, 0);

                float scale = node->worldBound.radius;  // src: GUESS (low)
                float px = scale * posDir[3] + posDir[0];  // src: GUESS (low)
                float py = scale * posDir[4] + posDir[1];  // src: GUESS (low)
                float pz = scale * posDir[5] + posDir[2];  // src: GUESS (low)
                node->local.translate.x = px;
                node->local.translate.y = py;
                node->local.translate.z = pz;

                s64 zeroVal = 0;  // src: GUESS (low)
                NiAVObject_Update(node, (NiUpdateData*)&zeroVal);

                Vec3 vecA;  // src: GUESS (low)
                vecA.x = NiPoint3_ZERO;
                vecA.y = g_HighProcessData_ctor_float;
                vecA.z = g_HighProcessData_ctor_float_2;

                // Build the negated direction vector used as the reflection input
                Vec3 vecB;  // src: GUESS (low)
                float n8c = node->world.rotate.entry[1][1];  // src: GUESS (low)
                vecB.x = -node->world.rotate.entry[0][1];
                float reflectZ = -node->world.rotate.entry[2][1];  // src: GUESS (low)
                vecB.y = -n8c;
                vecB.z = reflectZ;

                NiPoint3_Normalize_ece60(&vecB.x);
                NiPoint3_Normalize_ece60(posDir + 3);

                Struct_1407ec990_objRef* objRef = (Struct_1407ec990_objRef*)self_->data.objectReference;  // src: GUESS (medium)
                float nx = posDir[3];  // src: GUESS (low)
                float ny = posDir[4];  // src: GUESS (low)
                float nz = posDir[5];  // src: GUESS (low)
                float dx = vecB.x;  // src: GUESS (low)
                float dy = vecB.y;  // src: GUESS (low)
                float dz = vecB.z;  // src: GUESS (low)

                float dot = nx * dx + ny * dy + nz * dz;  // src: GUESS (low)
                float rx = (nx * dot - dx) + (nx * dot - dx) + dx;  // src: GUESS (low)
                float ry = (ny * dot - dy) + (ny * dot - dy) + dy;  // src: GUESS (low)
                float rz = (nz * dot - dz) + (nz * dot - dz) + dz;  // src: GUESS (low)

                vecA.x = rx;
                vecA.y = ry;
                vecA.z = rz;

                float mult = objRef->mult;  // src: GUESS (low)
                vecA.x = rx * mult;
                vecA.y = ry * mult;
                vecA.z = rz * mult;

                TESHavokUtilities_AddVelocity(node, &vecA.x, true);
            }
            self_->flags |= 0x400000u;
            return res;
        }
    }
    return res;
}

// sub_1407ebe00  name: GrenadeProjectile::ReportCollision  // src: GUESS (confidence: high) (contactPointCallback calls it for grenade projectiles; reads contact points, adds the impact, uses the VATS grenade settings)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstruct sub_1407ebe00 (physics contact / collision handler for actors/references)
void GrenadeProjectile::ReportCollision_ebe00(void* contact__p) {
    SKD_FN(1407ebe00);
    Struct_1407ebe00_self* self /* src: GUESS (medium) */ = (Struct_1407ebe00_self*)this;
    Struct_1407ebe00_contact* contact /* src: GUESS (medium) */ = (Struct_1407ebe00_contact*)contact__p;
    unsigned refHandle1 = self->shooter;  // src: GUESS (high) (handle fed to GetSmartPointer)
    RefPtr ownerRef;  // src: GUESS (medium) (ref resolved from self+0x128)
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&refHandle1, &ownerRef.p);

    if (ownerRef.p) {
        Opaque_1407ebe00_ownerActor* ownerActor = (Opaque_1407ebe00_ownerActor*)((ownerRef.p[0x1A] == 0x3E) ? ownerRef.p : nullptr);  // src: GUESS (medium) (type byte check 0x3E)
        if (ownerActor) {
            Struct_1407ebe00_ownerInfo* ownerInfo = self->ownerInfo;  // src: GUESS (low) (sub-object at self+0x40)
            if (ownerInfo->unkA4 == 0.0f) {
                float hitTime = sub_1404202f0();  // src: GUESS (low) (value compared against self+0x1A8)
                if (self->hitTime > hitTime) {
                    self->hitTime = hitTime;
                }
            }
        }
    }

    RefPtr contactRefA(ResolveNodeRef((char*)contact->bodyInfoA));  // src: GUESS (medium) (first contact ref)
    RefPtr contactRefB(ResolveNodeRef((char*)contact->bodyInfoB));  // src: GUESS (medium) (second contact ref)

    char* targetRef = nullptr;  // src: GUESS (medium) (ref that receives the contact)
    char* contactInfo = nullptr;  // src: GUESS (medium) (contact info sub-object)
    unsigned int shapeKey = 0xFFFFFFFF;  // src: GUESS (low) (shape/material key, -1 default)

    float* contactPts = (float*)contact->contactPts;  // src: GUESS (medium) (point and normal array)
    float scale = kFloat_69p99125;

    Vec3_1407ebe00 pos;  // src: GUESS (medium) (contact position, scaled)
    pos.x = contactPts[0] * scale;
    pos.y = contactPts[1] * scale;
    pos.z = contactPts[2] * scale;

    Vec3_1407ebe00 norm;  // src: GUESS (medium) (contact normal, scaled)
    norm.x = contactPts[4] * scale;
    norm.y = contactPts[5] * scale;
    norm.z = contactPts[6] * scale;

    if (contactRefA.p && (*(uint64_t(__fastcall**)(char*))(*(uintptr_t*)contactRefA.p + 0x478))(contactRefA.p)) {
        targetRef = contactRefB.p;
        float neg = kFloat_Neg1;
        norm.x *= neg;
        norm.y *= neg;
        norm.z *= neg;
        Struct_1407ebe00_c0* bodyInfoA = contact->bodyInfoA;
        contactInfo = (char*)((Struct_1407ebe00_c0_2*)bodyInfoA)->collidable;
        if (bodyInfoA->index > 0) {
            shapeKey = *(unsigned int*)contact->shapeKeys;
        }
    } else if (contactRefB.p && (*(uint64_t(__fastcall**)(char*))(*(uintptr_t*)contactRefB.p + 0x478))(contactRefB.p)) {
        targetRef = contactRefA.p;
        Struct_1407ebe00_c1* bodyInfoB = contact->bodyInfoB;
        contactInfo = (char*)&bodyInfoB->collidable;
        if (bodyInfoB->shapeKeyCount > 0) {
            Struct_1407ebe00_c0* bodyInfoA = contact->bodyInfoA;
            uint8_t idx = bodyInfoA->index;
            shapeKey = ((unsigned int*)contact->shapeKeys)[idx];
        }
    }

    (*(void(__fastcall**)(char*, char*, Vec3_1407ebe00*, Vec3_1407ebe00*, char*, unsigned int, char))((uintptr_t)self->unk00 + 0x5E8))(
        (char*)self, targetRef, &pos, &norm, contactInfo, shapeKey, 0);

    if (targetRef) {
        char* targetActor = (targetRef[0x1A] == 0x3E) ? targetRef : nullptr;  // src: GUESS (medium) (type byte check 0x3E)
        if (targetActor && contact->bodyInfoA && contact->bodyInfoB) {
            Struct_1410942c0* contactData = (Struct_1410942c0*)contact->contactData;
            contactData->contactFlags |= 8;
        }
        unsigned* pHandle2 = (unsigned int*)self->aimTargetHandle;  // src: GUESS (medium) (handle pointer at self+0x148)
        if (pHandle2 && *pHandle2) {
            unsigned trackedHandle = *pHandle2;  // src: GUESS (medium) (handle value)
            RefPtr currentRef;  // src: GUESS (medium) (ref currently tracked)
            BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&trackedHandle, &currentRef.p);
            bool updateTime = false;  // src: GUESS (medium) (set when the time should be refreshed)
            if (currentRef.p == targetRef) {
                updateTime = true;
            } else {
                float dx = pos.x;
                float dy = pos.y;
                float dz = pos.z;
                if (currentRef.p) {
                    dx -= ((Struct_1407ebe00_p*)currentRef.p)->x;
                    dy -= ((Struct_1407ebe00_p*)currentRef.p)->y;
                    dz -= ((Struct_1407ebe00_p*)currentRef.p)->z;
                }
                float maxDist = fVATSGrenadeSuccessMaxDistance;
                if ((dx * dx + dy * dy + dz * dz) <= (maxDist * maxDist)) {
                    updateTime = true;
                }
            }
            if (updateTime) {
                float t = fVATSGrenadeSuccessExplodeTimer;  // src: GUESS (low) (new time value, applied if non-negative)
                if (t >= 0.0f) {
                    self->hitTime = t;
                }
            }
        }
    }
}
