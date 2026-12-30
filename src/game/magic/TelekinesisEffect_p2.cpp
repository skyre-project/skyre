// TelekinesisEffect: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TelekinesisEffect.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with TelekinesisEffect.cpp.
#include "types/hkMemoryAllocator.h"
#include "types/bhkWorldObject.h"
#include "types/bhkRefObject.h"
#include "types/TelekinesisEffect.h"
#include "types/PlayerCharacter.h"
#include "types/NiRefObject.h"
#include "types/NiAVObject.h"
#include "types/TESObjectREFR.h"
#include "types/ActiveEffect.h"
#include "types/TESForm.h"
#include "types/bhkNiCollisionObject.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/hkpCollisionInput.h"
#include "types/TESObjectCELL.h"
#include "types/bhkWorld.h"
#include "types/DetectLifeEffect.h"
#include <xmmintrin.h>
#include "types/bhkMouseSpringAction.h"
#include "types/bhkRigidBody.h"
#include "types/hkpMouseSpringAction.h"
#include "types/hkpRigidBody.h"
#include "global_names.h"  // global names

namespace {
// Struct_1405e6450_bhkWorld_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e6450_bhkWorld_2 {
    unsigned char _pad_0[0x1A0];
    float position;  // 1A0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e6450_bhkWorld_2) == 0x1A4, "Struct_1405e6450_bhkWorld_2 layout");
}

namespace {
// Struct_1405e6450_actor: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e6450_actor {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e6450_actor) == 0x28, "Struct_1405e6450_actor layout");
}

namespace {
// Struct_1405e6450_bhkWorld: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e6450_bhkWorld {
    unsigned char _pad_0[0x10];
    char* world;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e6450_bhkWorld) == 0x18, "Struct_1405e6450_bhkWorld layout");
}

namespace {
// Struct_1405e6450_rootBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e6450_rootBody {
    unsigned char _pad_0[0x18];
    void* userData;                        // 18  src: GUESS (low)
    unsigned char collidable[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1405e6450_rootBody) == 0x28, "Struct_1405e6450_rootBody layout");
}

namespace {
// Struct_1405e6450_rtti: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e6450_rtti {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e6450_rtti) == 0x10, "Struct_1405e6450_rtti layout");
}

namespace {
// Struct_1405e6450_world: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e6450_world {
    unsigned char _pad_0[0xC8];
    void* broadphase;  // C8  src: GUESS (low)
    unsigned char _pad_D0[0x360];
    unsigned char unk430[0x8];  // 430  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1405e6450_world) == 0x438, "Struct_1405e6450_world layout");
}

// Opaque_1405e6450_userData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405e6450_userData;

namespace {
// Struct_1405e6450_cdBody: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e6450_cdBody {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
    unsigned char _pad_21[0x7];
    char broadphaseType;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_1405e6450_cdBody) == 0x30, "Struct_1405e6450_cdBody layout");
}
extern "C" void BaseExtraList_RemoveExtra(char* list, int type);  // 140157020
extern "C" void ExtraDataList_NotifyGuardsAboutActivation(char* self, void* p2, TESObjectREFR* p3);  // 1401719a0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, char** out);  // 14017ebe0
extern "C" void BaseExtraList_RemoveExtraByType(long long self, unsigned long long type);  // 14017f8b0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(unsigned* handle, char** out);  // 1402676c0
extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* a1);  // 140404740
extern "C" bool MagicUtilities_IsValidTelekinesisRef(void* self);  // 1405d54b0
extern "C" char* PlayerCharacter_CreateMouseSpring(PlayerCharacter* self, void* ref, int grabType, float distance, char forceGrab);  // 140752630
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" char* hkpSphereShape_ctor(char* self, float radius);  // 140b3a8f0
extern "C" void hkpWorld_getPenetrations(void* self, void* a2, hkpCollisionInput* cdInput, void* a4);  // 140b5a960
extern "C" void* hkpSimpleShapePhantom_ctor_62260(void** self, void* a, void* b, int c);  // 140b62260
extern "C" void* hkpSimpleShapePhantom_dtor_622c0(void* phantom);  // 140b622c0
extern "C" void BSReadWriteLock_LockForWrite(volatile unsigned long* lock);  // 140ce32d0
extern "C" void BSReadWriteLock_UnlockForWrite(char* lock);  // 140ce3520
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" float DAT_1417f423c;
extern "C" void* vtbl_141867f78[];
extern "C" float DAT_141b5be00;
extern "C" void* DAT_1420bce00;
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_143337678[];
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {

struct TagScope {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope(unsigned tag) {
        slot = &core1_tlsAllocTag;
        old = *slot;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old;
    }
};

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline ~RefPtr() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct TempCollector {
    void** vftable;
    char earlyOut;
    char* data;
    int size;
    int capacityAndFlags;
    char inlineStorage[0x200];

    __forceinline TempCollector() {
        vftable = vtbl_141867f78;
        data = inlineStorage;
        capacityAndFlags = 0x80000010;
        size = 0;
        earlyOut = 0;
    }
    __forceinline ~TempCollector() {
        vftable = vtbl_141867f78;
        size = 0;
        if (capacityAndFlags >= 0) {
            unsigned bytes = (capacityAndFlags & 0x3FFFFFFF) << 5;
            ((hkMemoryAllocator*)&hkContainerTempAllocator_s_alloc)->bufFree(data, bytes);
        }
    }
};

struct CollidableWrap {
    void* buf[4];
    char extra[0x200];
    __forceinline CollidableWrap(void* shape, void* xf, int c) {
        hkpSimpleShapePhantom_ctor_62260(buf, shape, xf, c);
    }
    __forceinline ~CollidableWrap() {
        hkpSimpleShapePhantom_dtor_622c0(buf);
    }
};

struct WorldLock {
    char* world;
    int pad;
    __forceinline WorldLock(char* w) : world(w), pad(0) {
        char* lockObj = *(char**)(w + 0x430);
        if (lockObj)
            bhkWorld_LockForRead(lockObj);
    }
    __forceinline ~WorldLock() {
        if (world) {
            char* lockObj = *(char**)(world + 0x430);
            if (lockObj)
                bhkWorld_UnlockForRead(lockObj);
        }
    }
};

struct SpinLockGuard {
    char* lock;
    __forceinline SpinLockGuard(char* l) : lock(l) {
        BSReadWriteLock_LockForWrite((volatile unsigned long*)l);
    }
    __forceinline ~SpinLockGuard() {
        if (lock)
            BSReadWriteLock_UnlockForWrite(lock);
    }
};

struct Vec3 {
    float x, y, z;
};

}
namespace {
// Struct_1405e5cb0_mgr_3: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5cb0_mgr_3 {
    unsigned char _pad_0[0x8B0];
    char* grabSprings;  // 8B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_1405e5cb0_mgr_3) == 0x8B8, "Struct_1405e5cb0_mgr_3 layout");
}
namespace {
// Struct_1405e5cb0_mgr_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1405e5cb0_mgr_2 {
    unsigned char _pad_0[0x8B0];
    char* unk8B0;  // 8B0
};
static_assert(sizeof(Struct_1405e5cb0_mgr_2) == 0x8B8, "Struct_1405e5cb0_mgr_2 layout");
}
namespace {
// Struct_1405e5cb0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5cb0_mgr {
    unsigned char _pad_0[0x8A8];
    int unk8A8;  // 8A8
    unsigned char _pad_8AC[0x24];
    unsigned int unk8D0;  // 8D0
    unsigned char _pad_8D4[0x4];
    unsigned int unk8D8;  // 8D8
};
static_assert(sizeof(Struct_1405e5cb0_mgr) == 0x8DC, "Struct_1405e5cb0_mgr layout");
}
namespace {
// Struct_1405e5cb0_p1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5cb0_p1 {
    unsigned char _pad_0[0x60];
    char* parentCell;  // 60  src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1405e5cb0_p1) == 0x68, "Struct_1405e5cb0_p1 layout");
}
namespace {
struct Struct_1405e5cb0_p10;
struct Struct_1405e5cb0_p30;
}
namespace {
// Struct_1405e5cb0_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5cb0_item {
    unsigned char _pad_0[0x10];
    Struct_1405e5cb0_p10* itemRecord;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e5cb0_item) == 0x18, "Struct_1405e5cb0_item layout");
}
namespace {
// Struct_1405e5cb0_p10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5cb0_p10 {
    unsigned char _pad_0[0x30];
    Struct_1405e5cb0_p30* detail;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e5cb0_p10) == 0x38, "Struct_1405e5cb0_p10 layout");
}
namespace {
// Struct_1405e5cb0_p30: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1405e5cb0_p30 {
    unsigned char _pad_0[0x18];
    void* target;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1405e5cb0_p30) == 0x20, "Struct_1405e5cb0_p30 layout");
}
extern "C" float DAT_1420ab1c8;
extern "C" float DAT_1420ab1e0;
extern "C" float DAT_1420ab1f8;
extern "C" float DAT_1420ab210;
extern "C" float DAT_1420ab318;
extern "C" float DAT_1420ab330;
extern "C" float DAT_1420ab348;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(unsigned* handle, char** out);  // 14017ed00
// 14017ed00
namespace {
struct RefPtr_1405e5cb0 {
    char* p;
    __forceinline RefPtr_1405e5cb0() : p(nullptr) {}
    __forceinline ~RefPtr_1405e5cb0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 0x8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};
}
extern "C" const clib::NiPoint3 DAT_14331c458;
extern "C" const __m128 DAT_1419ba670;
extern "C" float DAT_1417fde5c;
extern "C" float DAT_1420ab228;
extern "C" float DAT_1420ab360;
extern "C" float DAT_1420ab390;
extern "C" float DAT_1420ab3a8;
extern "C" float DAT_1433376d0;
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void BGSEntryPoint_HandleEntryPoint(int entryPoint, void* owner, ...);  // 14038cff0
extern "C" void TESHavokUtilities_PushTemporaryMass(bhkRigidBody* body, float mass);  // 140405a80
extern "C" void bhkWorldObject_SetThrowProperty(bhkRigidBody* body, float damageMult);  // 140405b70
extern "C" clib::BSSoundHandle* Actor_PlayASound(Actor* actor, clib::BSSoundHandle* sound, unsigned int formID, void* unk3, unsigned int flags, bool unk5);  // 1406a1be0
extern "C" float bhkRigidBody_GetInverseMass(hkpMotion* motion);  // 140b4f4b0
extern "C" void NiMatrix3_FromEulerAnglesZXY(void* matrix, float z, float x, float y);  // 140edf900
// 140edf900: NiMatrix3::FromEulerAnglesZXY
namespace {
const int kContinue = 1;
const unsigned int kFlag_DualCasted = 1 << 12;  // src: COMMONLIB (ActiveEffect::Flag::kDual)
const int kEntryPoint_ModTelekinesisDamageMult = 24;  // src: COMMONLIB
const int kDefaultObject_TelekinesisThrowSound = 0xB8;  // src: GUESS (confidence: medium) (played when the object is thrown)
const unsigned int kSoundFlags = 0x11;

__forceinline __m128 ToHavok(float x, float y, float z) {
    return _mm_setr_ps(x * kFloat_0p0142875, y * kFloat_0p0142875, z * kFloat_0p0142875, 0.0f);
}

__forceinline float DamageMult(bool isDualCast) {
    float damageMult = isDualCast ? fMagicTelekinesisDualCastDamageMult : fMagicTelekinesisDamageMult;
    BGSEntryPoint_HandleEntryPoint(kEntryPoint_ModTelekinesisDamageMult, g_pPlayer, &damageMult);
    return damageMult;
}

__forceinline float MassOf(const bhkRigidBody* body) {
    const auto* entity = (const hkpEntity*)body->referencedObject;
    return entity ? bhkRigidBody_GetInverseMass((hkpMotion*)&entity->motion) : 0.0f;
}

__forceinline __m128 ThrowVelocity(float throwVelocity, bool isDualCast) {
    const clib::NiPoint3& angle = g_pPlayer->data.angle;
    clib::NiMatrix3 look;
    NiMatrix3_FromEulerAnglesZXY(&look, angle.z, angle.x, angle.y);
    const float speed = fMagicTelekinesisThrow + throwVelocity;
    float x = look.entry[0][1] * speed;
    float y = look.entry[1][1] * speed;
    float z = look.entry[2][1] * speed;
    if (isDualCast) {
        x *= fMagicTelekinesisDualCastThrowMult;
        y *= fMagicTelekinesisDualCastThrowMult;
        z *= fMagicTelekinesisDualCastThrowMult;
    }
    return ToHavok(x, y, z);
}

__forceinline void Stop(hkpEntity* entity) {
    hkpMotion* motion = &entity->motion;
    entity->Activate();
    motion->setLinearVelocity((void*)&kVec4_Zero_copy2);
    entity->Activate();
    motion->setAngularVelocity((void*)&kVec4_Zero_copy2);
}

__forceinline void Push(hkpEntity* entity, __m128 impulse) {
    hkpMotion* motion = &entity->motion;
    entity->Activate();
    motion->applyLinearImpulse(&impulse);
}

__forceinline void PlayThrowSound() {
    const TESForm* sound = BGSDefaultObjectManager_GetDefaultObject(kDefaultObject_TelekinesisThrowSound);
    clib::BSSoundHandle handle;
    if (sound)
        Actor_PlayASound(g_pPlayer, &handle, sound->formID, nullptr, kSoundFlags, true);
}

__forceinline void Drop(bhkRigidBody* body) {
    const __m128 velocity = ToHavok(NiPoint3_ZERO.x, NiPoint3_ZERO.y, NiPoint3_ZERO.z);
    body->SetLinearVelocity((void*)&velocity);
}
}

// sub_1405e6450  name: TelekinesisEffect::TryGrabTarget  // src: GUESS (confidence: medium) (called from TelekinesisEffect::Start; resolves target and caster handles, runs broadphase collection)
// sub_1405e6450: Telekinesis / grab target acquisition and Havok phantom broadphase collector
unsigned char TelekinesisEffect::TryGrabTarget() {
    SKD_FN(1405e6450);
    ActiveEffect* const self_ = this;
    TagScope tagScope(0x5F);
    unsigned char result = 0;

    RefPtr ref1;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, &ref1.p);

    unsigned handle2 = self_->caster;
    RefPtr ref2;
    BSPointerHandleManagerInterface_GetSmartPointer_676c0(&handle2, &ref2.p);

    int count = 1;
    TESObjectREFR* obj = (TESObjectREFR*)ref1.p;
    Struct_1405e6450_actor* actor = (Struct_1405e6450_actor*)ref2.p;
    bool ok = (actor != nullptr) && MagicUtilities_IsValidTelekinesisRef(obj);

    if (actor) {
        NiRefObject* base = (NiRefObject*)&actor->handleRef;
        if (((_InterlockedExchangeAdd((volatile long*)&base->_refCount, -1) - 1) & 0x3FF) == 0) {
            base->DeleteThis();
        }
        ref2.p = nullptr;
        obj = (TESObjectREFR*)ref1.p;
    }

    if (ok) {
        TempCollector collector;

        if ((self_->flags >> 12) & 1) {
            NiAVObject* node1 = (NiAVObject*)(((char* (*)(void*))(*(TESObjectREFR_vtbl**)obj)->Get3D2)(obj));
            Struct_1405e6450_world* world = nullptr;
            Struct_1405e6450_bhkWorld* bhkWorld = nullptr;
            if (node1) {
                bhkNiCollisionObject* cell = node1->GetCollisionObject();
                if (cell) {
                    char* unkObj = (char*)cell->body;
                    if (unkObj) {
                        Struct_1405e6450_rtti* rtti = (Struct_1405e6450_rtti*)(char*)((bhkWorldObject*)unkObj)->GetRTTI();
                        char match = 0;
                        while (rtti) {
                            if ((char*)rtti == bhkRigidBody_ms_RTTI) {
                                match = 1;
                                break;
                            }
                            rtti = (Struct_1405e6450_rtti*)rtti->next;
                        }
                        bhkWorldObject* casted = (bhkWorldObject*)(match ? unkObj : nullptr);
                        if (casted) {
                            bhkWorld = (Struct_1405e6450_bhkWorld*)casted->referencedObject;
                            if (bhkWorld) {
                                world = (Struct_1405e6450_world*)bhkWorld->world;
                            }
                        }
                    }
                }
            }

            if (world) {
                char sphereShape[0x40];
                hkpSphereShape_ctor(sphereShape, kFloat_0p25);

                __m128 xf[4];
                xf[0] = _mm_setzero_ps();
                xf[1] = _mm_setzero_ps();
                xf[2] = _mm_setzero_ps();
                ((float*)&xf[0])[0] = 1.0f;
                ((float*)&xf[1])[1] = 1.0f;
                ((float*)&xf[2])[2] = 1.0f;
                xf[3] = _mm_loadu_ps(&((Struct_1405e6450_bhkWorld_2*)bhkWorld)->position);

                CollidableWrap coll(sphereShape, xf, 0);
                {
                    WorldLock wlock(((char*)world));
                    hkpCollisionInput* broadphase = (hkpCollisionInput*)(world->broadphase);
                    if (broadphase) {
                        hkpWorld_getPenetrations(world, coll.extra, broadphase, &collector);
                    }
                }
            }
        }

        g_pPlayer->DestroyMouseSprings();
        float dist = 0.0f;
        bhkRefObject* grabData = (bhkRefObject*)PlayerCharacter_CreateMouseSpring(g_pPlayer, obj, 2, 0.0f, 0);
        if (grabData) {
            ((void (*)(void*, int))(*(TESObjectREFR_vtbl**)obj)->AddChange)(obj, 4);
            ExtraDataList_NotifyGuardsAboutActivation((char*)&obj->extraList, obj, g_pPlayer);
            {
                SpinLockGuard slock((char*)&obj->extraList._lock._writerThread);
                BaseExtraList_RemoveExtra((char*)&obj->extraList, 0x78);
            }

            Vec3 pos = {0.0f, 0.0f, 0.0f};
            Vec3 dir = {0.0f, 0.0f, 0.0f};
            ((void (*)(void*, Vec3*, Vec3*, bool))(*(PlayerCharacter_vtbl**)g_pPlayer)->GetEyeVector)(g_pPlayer, &pos, &dir, true);

            float vy = 0.0f;
            float vz = 0.0f;
            __m128* bodyPtr = (__m128*)grabData->referencedObject;
            if (bodyPtr) {
                __m128 v = _mm_loadu_ps((const float*)&bodyPtr[5]);
                float scale = kFloat_69p99125;
                float rx = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0x00));
                dist = rx * scale;
                __m128 vy_vec = _mm_shuffle_ps(v, v, 0x55);
                float ry = _mm_cvtss_f32(_mm_shuffle_ps(vy_vec, vy_vec, 0x00));
                vy = ry * scale;
                float rz = _mm_cvtss_f32(_mm_shuffle_ps(v, v, 0xAA));
                vz = rz * scale;
            }

            dist = (dist - pos.x) * dir.x + dir.y * (vy - pos.y) + dir.z * (vz - pos.z);
            g_pPlayer->grabDistance = dist;
            dir.x *= dist;
            dir.y *= dist;
            dir.z *= dist;

            if ((self_->flags >> 12) & 1) {
                int i = 0;
                if (collector.size > 0) {
                    size_t offset = 0;
                    do {
                        if (count >= 4)
                            break;
                        Struct_1405e6450_cdBody* cdBody = (Struct_1405e6450_cdBody*)*(char**)(collector.data + offset + 0x10);
                        if (cdBody->broadphaseType == 1) {
                            Struct_1405e6450_rootBody* rootBody = (Struct_1405e6450_rootBody*)((char*)cdBody + cdBody->ownerOffset);
                            if (rootBody) {
                                Opaque_1405e6450_userData* userData = (Opaque_1405e6450_userData*)rootBody->userData;
                                TESObjectREFR* otherRef = TESHavokUtilities_FindCollidableRef((char*)&rootBody->collidable);  // src: GUESS (confidence: medium) (read off the code: member TESObjectREFR)
                                if (userData && ((char*)otherRef) != (char*)obj && MagicUtilities_IsValidTelekinesisRef(otherRef)) {
                                    if (PlayerCharacter_CreateMouseSpring(g_pPlayer, otherRef, 2, dist, 0)) {
                                        otherRef->AddChange(4);
                                        ExtraDataList_NotifyGuardsAboutActivation((char*)&otherRef->extraList, otherRef, g_pPlayer);
                                        BaseExtraList_RemoveExtraByType((long long)(&otherRef->extraList), 0x78);
                                        ++count;
                                    }
                                }
                            }
                        }
                        ++i;
                        offset += 0x20;
                    } while (i < collector.size);
                }
            }
            result = 1;
        } else {
            result = 0;
        }
    }

    return result;
}

// sub_1405e5cb0  name: TelekinesisEffect::Update  // src: COMMONLIB (vtable slot 0x4: void Update(float a_delta) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1405e5cb0: updates player dialogue/target tracking state and timers
void TelekinesisEffect::Update(float deltaTime /* src: GUESS (medium) */) {
    SKD_FN(1405e5cb0);
    PlayerCharacter* mgr = g_pPlayer;
    unsigned count = mgr->grabSpringsSize;
    if (count) {
        char** base = &(((Struct_1405e5cb0_mgr_3*)mgr)->grabSprings);
        char** cur = base;
        if ((*(int*)&mgr->grabSpring) >= 0) {
            cur = *(char***)base;
            base = cur;
        }
        char** end = base + count;
        if (cur != end) {
            bool hasValid = false;
            do {
                Struct_1405e5cb0_item* item = (Struct_1405e5cb0_item*)*cur;
                if (item) {
                    Struct_1405e5cb0_p10* itemRecord = item->itemRecord;
                    Struct_1405e5cb0_p30* itemDetail = (Struct_1405e5cb0_p30*)(itemRecord ? (char*)itemRecord->detail : nullptr);
                    if (itemDetail && itemDetail->target != nullptr) {
                        hasValid = true;
                    } else {
                        hasValid = false;
                    }
                } else {
                    hasValid = false;
                }
                if (!(!hasValid))
                    break;
                ++cur;
            } while (cur != end);

            if (hasValid) {
                bool match;
                {
                    unsigned handle = (mgr->grabbedObject);
                    RefPtr_1405e5cb0 ref1;
                    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref1.p);
                    RefPtr_1405e5cb0 ref2;
                    BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, &ref2.p);

                    Struct_1405e5cb0_p1* grabbedRef = (Struct_1405e5cb0_p1*)ref1.p;
                    TESObjectCELL* grabbedCell = (TESObjectCELL*)(grabbedRef ? grabbedRef->parentCell : nullptr);
                    TESObjectCELL* playerCell = (TESObjectCELL*)(*(char**)&g_pPlayer->parentCell);
                    bhkWorld* grabbedWorld = grabbedCell ? grabbedCell->GetbhkWorld() : nullptr;
                    bhkWorld* playerWorld = playerCell ? playerCell->GetbhkWorld() : nullptr;

                    match = (ref2.p == (char*)grabbedRef && (g_pPlayer->grabType) == 2 && playerWorld && playerWorld == grabbedWorld);
                }

                if (match) {
                    int state = (this->state);
                    if (state == 0) {
                        float val = this->moveVelocity;
                        if (val < fMagicTelekinesisMoveBase) {
                            this->moveVelocity = fMagicTelekinesisMoveBase;
                            val = fMagicTelekinesisMoveBase;
                        }
                        float next = (fMagicTelekinesisMoveAccelerate * deltaTime) + val;
                        this->moveVelocity = next;
                        if (next > fMagicTelekinesisMoveMax) {
                            this->moveVelocity = fMagicTelekinesisMoveMax;
                        }
                    } else if (state == 1) {
                        *(int*)&this->moveVelocity = 0;  // src: GUESS (confidence: low) (read off the code: member TelekinesisEffect)
                        float val = this->throwVelocity;
                        if (val < fMagicTelekinesisThrowMax) {
                            float next = (fMagicTelekinesisThrowAccelerate * deltaTime) + val;
                            this->throwVelocity = next;
                            if (!*(char*)&this->throwObject) {
                                this->throwObject = (next > 0.0f);
                            }
                        }
                    }

                    float rem = g_pPlayer->grabDistance - (deltaTime * this->moveVelocity);
                    if (rem < fMagicTelekinesisDistanceMin) {
                        rem = fMagicTelekinesisDistanceMin;
                        if (state == 0) {
                            this->state = 1;
                            *(int*)&this->throwVelocity = 0;
                        }
                    }

                    float cap = fMagicTelekinesiDistanceMult * g_pPlayer->telekinesisDistance;
                    g_pPlayer->grabDistance = _mm_cvtss_f32(_mm_min_ss(_mm_set_ss(cap), _mm_set_ss(rem)));

                    if (!*(char*)&this->firstUpdate) {
                        g_pPlayer->UpdateMouseSprings();
                    }
                    *(char*)&this->firstUpdate = 0;
                    ((DetectLifeEffect*)this)->Update_1405bd8f0(deltaTime);
                    return;
                }
            }
        }
    }
    this->Dispel(0);
}

// sub_1405e6120  name: TelekinesisEffect::ThrowObject  // src: GUESS (confidence: medium) (called for each mouse spring when the effect ends; uses the settings fMagicTelekinesisThrow and fMagicTelekinesisDamageMult)
// sub_1405e6120: lets go of an object that the player holds with Telekinesis: throws it the way the player looks, or drops it.
int TelekinesisEffect::ThrowObject(const bhkMouseSpringAction* spring /* src: GUESS (high) */) {
    SKD_FN(1405e6120);
    const TelekinesisEffect* const* context /* src: GUESS (high) */ = (const TelekinesisEffect* const*)this;
    const auto* action = spring ? (const hkpMouseSpringAction*)spring->referencedObject : nullptr;  // src: GUESS (high)
    hkpEntity* entity = action ? action->entity : nullptr;  // src: GUESS (high)
    if (!entity)
        return kContinue;
    const TelekinesisEffect* effect = *context;  // src: GUESS (high)
    const bool isDualCast = (effect->flags & kFlag_DualCasted) != 0;  // src: GUESS (high)
    const float damageMult = DamageMult(isDualCast);  // src: GUESS (high)
    auto* body = (bhkRigidBody*)entity->userData;  // src: GUESS (high)
    bhkWorldObject_SetThrowProperty(body, damageMult);
    if (!effect->throwObject) {
        Drop(body);
        return kContinue;
    }
    if (MassOf(body) < g_TES_ctor_float_15)
        TESHavokUtilities_PushTemporaryMass(body, g_TES_ctor_float_15);
    const __m128 velocity = ThrowVelocity(effect->throwVelocity, isDualCast);  // src: GUESS (high)
    const __m128 impulse = _mm_mul_ps(velocity, _mm_set1_ps(MassOf(body)));  // src: GUESS (high)
    Stop(entity);
    Push((hkpEntity*)body->referencedObject, impulse);
    PlayThrowSound();
    return kContinue;
}
