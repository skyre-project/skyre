// PlayerCharacter: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PlayerCharacter.h
// Part 6: methods whose helper headers / declarations cannot share a translation unit with PlayerCharacter.cpp.
#include "types/ProcessLists.h"
#include "types/hkpShape.h"
#include "types/hkpConstraintData.h"
#include "types/hkMemoryAllocator.h"
#include "types/bhkRigidBody.h"
#include "types/NiObject.h"
#include "types/ActorValueOwner.h"
#include "types/bhkCharacterController.h"
#include "types/NiRefObject.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "task_msg_ref28_spin_guard.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_fixed_strings_ref.h"
#include "types/Actor.h"
#include "skd_ints.h"
#include "types/Struct_1401bb0c0.h"
#include "types/MemoryManager.h"
#include "types/InventoryChanges.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/UI.h"
#include "types/ActiveEffect.h"
#include "types/NiAVObject.h"
#include "types/bhkRefObject.h"
#include "types/NiCollisionObject.h"
#include "types/TESFaction.h"
#include "types/PlayerControls.h"
#include "types/BGSStoryEventManager.h"
#include "types/MenuTopicManager.h"
#include "types/BGSPerk.h"
struct ProcessLists;

namespace {
struct Struct_140753580_hk;
struct Struct_140753580_hk;
struct Struct_14075c610_entry;
}

// Opaque_140753580_ref: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140753580_ref;

namespace {
// Struct_140753580_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140753580_a2 {
    unsigned char _pad_0[0x30];
    Struct_140753580_hk* rigidBody;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140753580_a2) == 0x38, "Struct_140753580_a2 layout");
}

namespace {
// Struct_140753580_act: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140753580_act {
    unsigned char _pad_0[0x30];
    Struct_140753580_hk* rigidBody;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140753580_act) == 0x38, "Struct_140753580_act layout");
}

namespace {
// Struct_140753580_hk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140753580_hk {
    unsigned char _pad_0[0x18];
    void* body;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140753580_hk) == 0x20, "Struct_140753580_hk layout");
}

namespace {
// Struct_14075c610_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14075c610_entry {
    unsigned int formId;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0xC];
    Struct_14075c610_entry* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14075c610_entry) == 0x18, "Struct_14075c610_entry layout");
}
extern "C" PlayerCharacter* DAT_143230778;
extern "C" char DAT_1419ba670[];
extern "C" char vtbl_1417fde48[];
extern "C" char vtbl_1417fde30[];
extern "C" char DAT_1420bce00[];
extern "C" char DAT_1420aa0c8[];
extern "C" char DAT_1420aa0e0[];
extern "C" char DAT_1420aa0f8[];
extern "C" char DAT_1420aa110[];
extern "C" char DAT_1420aa128[];
extern "C" char DAT_1420aa140[];
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" char* Actor_GetCharController(char* actor);  // 140675310
extern "C" char* bhkCharacterController_GetSupportBody(char* p);  // 141066160
extern "C" char* TESObjectCELL_GetbhkWorld(void* cell);  // 1402be9b0
extern "C" unsigned* Actor_GetCollisionFilter(void* actor, unsigned* out);  // 140690be0
extern "C" void* hkpAllRayHitTempCollector_ctor(void* collector);  // 1406b9ee0
extern "C" char* TESHavokUtilities_FindCollidableObject(void* collidable);  // 1402236d0
extern "C" char* TESObjectREFR_FindReferenceFor3D(void* node);  // 1402eece0
extern "C" void hkVector4_setTransformedPos_a71c0(__m128* dst, const void* xf, const __m128* v);  // 140aa71c0
extern "C" void bhkWorld_LockForWrite(void* lock);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void* lock);  // 14104fd00
extern "C" int hkpEntity_getNumConstraints(char* entity);  // 140b4b270
extern "C" char* GetIndexedEntryValue(char* entity, int i);  // 140b4b290
extern "C" float bhkRigidBody_GetInverseMass(void* motion);  // 140b4f4b0
extern "C" char* NiObjectNET_GetTypedExtraData(void* obj);  // 140fd2f90
extern "C" char* bhkNiCollisionObject_Getbhk(char* entity);  // 1403fca90
extern "C" float NiAVObject_GetHierarchyMass(char* obj);  // 1404058f0
extern "C" void bhkRigidBody_SetLinearVelocity(char* body, __m128* v);  // 141058d70
extern "C" long long TESHavokUtilities_AddVelocity(void* obj, float* v, bool flag);  // 140404e40
extern "C" void hkpMouseSpringAction_setMousePosition(char* action, __m128* pos);  // 140b99d80
namespace {
static __forceinline char** Elems(char* self /* src: GUESS (high) */) {
    return (*(int*)(self + 0x8a8) >= 0) ? *(char***)(self + 0x8b0) : (char**)(self + 0x8b0);
}
static __forceinline void Release(char* r) {
    char* s = r + 0x20;
    if (((_InterlockedExchangeAdd((volatile long*)(s + 8), -1) - 1) & 0x3FF) == 0)
        ((NiRefObject*)s)->DeleteThis();
}
static __forceinline float Setting(char* s) { return *(float*)(s + 8); }

struct Collector {  // hkpAllRayHitTempCollector (retail rbp+0x170)
    void* vt;
    float earlyOut;
    int pad0c;
    char* data;                         // +0x10: hkInplaceArray<hkpWorldRayCastOutput, 8>
    int size;                           // +0x18
    int capFlags;                       // +0x1c
    char inl[0x300];                    // +0x20: 8 x 0x60
};
static_assert(sizeof(Collector) == 0x320, "collector");

struct alignas(16) Pick {  // bhkPickData (retail rbp+0x60)
    char b[0x110];
};

static __forceinline __m128 Vec3(float x, float y, float z) { return _mm_set_ps(0.0f, z, y, x); }

static __forceinline void Body(char* self /* src: GUESS (high) */, char* ref /* src: GUESS (medium) */) {
    char* const player = (char*)g_pPlayer;
    char* chr = (*(unsigned char*)(ref + 0x1a) == 0x3e) ? ref : 0;
    float dist = *(float*)(self + 0x8e0);
    struct {
        float x, y, z;
    } pos = {0.0f, 0.0f, 0.0f}, dir = {0.0f, 0.0f, 0.0f};  // src: GUESS (medium)
    ((void (*)(char*, void*, void*, bool))(*(const PlayerCharacter_vtbl**)self)->GetEyeVector)(self, &pos, &dir, *(int*)(self + 0xb04) == 1);  // class: GUESS (confidence: medium) (read, not recorded)

    Pick pick;  // src: GUESS (medium)
    char* pk = pick.b;
    *(char*)(pk + 0x20) = 0;
    *(unsigned*)(pk + 0x24) = 0;
    *(unsigned*)(pk + 0x40) = 0x3f800000;
    *(unsigned long long*)(pk + 0x44) = ~0ull;
    *(unsigned*)(pk + 0x70) = 0;
    *(unsigned*)(pk + 0x50) = 0xffffffffu;
    *(unsigned long long*)(pk + 0x80) = 0;
    *(__m128*)(pk + 0x90) = *(__m128*)kVec4_Zero_copy2;
    *(__m128*)(pk + 0xa0) = _mm_setzero_ps();
    *(__m128*)(pk + 0xb0) = _mm_setzero_ps();
    *(char*)(pk + 0xc0) = 0;

    char* act = *(char**)(Elems(self)[0] + 0x10);
    char* hk = act ? *(char**)(act + 0x30) : 0;  // hkpRigidBody (r15)
    char* bhk = hk ? *(char**)(hk + 0x18) : 0;  // bhkRigidBody (userData)
    char* world = TESObjectCELL_GetbhkWorld(*(void**)(player + 0x60));
    {
        char* rb = *(char**)(bhk + 0x10);
        char* col = rb ? rb + 0x20 : 0;
        unsigned lo = 0;
        if (rb && col)
            lo = *(unsigned*)(col + 0x2c);
        unsigned tmp;
        unsigned* fi = Actor_GetCollisionFilter(player, &tmp);
        *(unsigned*)(pk + 0x24) = (unsigned)(unsigned short)lo | ((unsigned)*(unsigned short*)((char*)fi + 2) << 16);
    }
    const float k = 0.0142875f;  // src: GUESS (medium) (havok unit scale)
    *(__m128*)(pk + 0x00) = Vec3(pos.x * k, pos.y * k, pos.z * k);
    *(__m128*)(pk + 0x90) = Vec3(dir.x * dist * k, dir.y * dist * k, dir.z * dist * k);

    Collector coll;  // src: GUESS (medium)
    hkpAllRayHitTempCollector_ctor(&coll);
    *(void**)(pk + 0xb8) = &coll;
    *(unsigned long long*)(pk + 0xb0) = 0;
    *(unsigned long long*)(pk + 0xa8) = 0;

    if (((bool (*)(char*, void*))(*(const bhkRigidBody_vtbl**)world)->GetPosition)(world, pk)) {  // class: GUESS (confidence: medium) (read, not recorded)
        float f = 1.0f;
        int i = 0;
        long long off = 0;
        for (;;) {
            if (i >= coll.size)
                break;
            float fr = *(float*)(coll.data + off + 0x10);
            char* o = TESHavokUtilities_FindCollidableObject(*(void**)(coll.data + off + 0x50));
            if (o) {
                char* r = TESObjectREFR_FindReferenceFor3D(o);
                if (r) {
                    _InterlockedIncrement((volatile long*)(r + 0x28));
                    if (r != ref && r != (char*)g_pPlayer)
                        f = fr;
                    Release(r);
                }
            }
            ++i;
            off += 0x60;
            if (f != 1.0f)
                break;
        }
        float t = f * dist;
        dist = (t > 0.0f) ? t : 0.0f;
        if (*(int*)(self + 0xb04) == 2)
            *(float*)(self + 0x8e0) = dist;
    }

    __m128 mouse;  // retail: stale stack when the action is gone
    __m128 local;
    {
        char* a = *(char**)(Elems(self)[0] + 0x10);
        if (a)
            mouse = _mm_loadu_ps((float*)(a + 0x50));
        else
            mouse = _mm_setzero_ps();
        a = *(char**)(Elems(self)[0] + 0x10);
        if (a)
            local = _mm_loadu_ps((float*)(a + 0x40));
        else
            local = _mm_setzero_ps();
    }
    alignas(16) char xf[0x40];  // src: GUESS (medium)
    ((void (*)(char*, void*))(*(const bhkRigidBody_vtbl**)bhk)->GetTransform)(bhk, xf);  // class: GUESS (confidence: medium) (read, not recorded)
    __m128 diff;  // src: GUESS (medium)
    hkVector4_setTransformedPos_a71c0(&diff, xf, &local);
    diff = _mm_sub_ps(diff, mouse);
    __m128 sq = _mm_mul_ps(diff, diff);
    float len = _mm_cvtss_f32(_mm_sqrt_ss(_mm_set_ss(sq.m128_f32[2] + (sq.m128_f32[1] + sq.m128_f32[0]))));
    const float K = 69.99125f;  // src: GUESS (medium) (havok unit scale, inverse of k)
    float L = len * K;
    if (*(int*)(self + 0xb04) != 2 && L > 96.0f) {
        ((PlayerCharacter*)self)->DestroyMouseSprings();
        goto done;
    }
    {
        float heavy = 0.0f;  // src: GUESS (medium)
        char* w = ((char* (*)(char*))(*(const bhkRigidBody_vtbl**)world)->GetWorld2)(world);  // class: GUESS (confidence: medium) (read, not recorded)
        if (w && *(void**)(w + 0x430))
            bhkWorld_LockForWrite(*(void**)(w + 0x430));
        int n = hkpEntity_getNumConstraints(hk);
        for (int i = 0; i < n; ++i) {
            char* c = GetIndexedEntryValue(hk, i);
            if (c) {
                char* cd = *(char**)(c + 0x18);
                if (((int (*)(char*))(*(const hkpConstraintData_vtbl**)cd)->getType)(cd) == 0xb) {  // class: GUESS (confidence: medium) (read, not recorded)
                    char* other = *(char**)(c + 0x28);
                    if (other == hk)
                        other = *(char**)(c + 0x30);
                    if (other) {
                        float m = bhkRigidBody_GetInverseMass(other + 0x150);
                        heavy = (m > heavy) ? m : heavy;
                    }
                }
            }
        }
        if (w && *(void**)(w + 0x430))
            bhkWorld_UnlockForWrite(*(void**)(w + 0x430));
        float ratio = heavy / bhkRigidBody_GetInverseMass(hk + 0x150);
        if (L > Setting(Setting_fZKeyMaxContactDistance) && ratio > Setting(Setting_fZKeyMaxContactMassRatio)) {
            ((PlayerCharacter*)self)->DestroyMouseSprings();
            goto done;
        }
    }
    {
        char* obj = ((char* (*)(char*))(*(const TESObjectREFR_vtbl**)ref)->Get3D2)(ref);  // src: GUESS (medium); class: GUESS (confidence: low) (read, not recorded)
        char* x = NiObjectNET_GetTypedExtraData(obj);
        bool pull = (x ? (*(unsigned*)(x + 0x18) & 8) : 0) != 0;  // src: GUESS (medium) (ragdoll pull flag)
        x = NiObjectNET_GetTypedExtraData(obj);
        unsigned f80 = x ? (*(unsigned*)(x + 0x18) & 0x80) : 0;  // src: GUESS (medium)
        if (chr) {
            char* rb = *(char**)(bhk + 0x10);
            char* col = rb ? rb + 0x20 : 0;
            unsigned layer = 0;
            if (rb && col)
                layer = *(unsigned*)(col + 0x2c);
            layer &= 0x7f;
            if ((layer == 8 || layer - 0x20 <= 1) && *(int*)(self + 0xb04) != 2) {
                pull = false;
                char* node = ((char* (*)(char*))(*(const NiObject_vtbl**)obj)->AsNode)(obj);  // class: GUESS (confidence: medium) (read, not recorded)
                if (node) {
                    char* c0 = **(char***)(node + 0x118);
                    if (c0)
                        obj = c0;
                }
                char* p = bhkNiCollisionObject_Getbhk(hk);
                if (p)
                    p = *(char**)(p + 0x10);
                for (; p; p = *(char**)(p + 0x30)) {
                    if (p == node)
                        break;
                    if (p == obj)
                        pull = true;
                }
            }
        }
        if (obj && pull) {
            float s100 = Setting(Setting_fZKeyComplexHelperMinDistance);
            if (L > s100 && (*(int*)(self + 0xb04) != 2 || !chr)) {
                float a = (L - s100) * Setting(Setting_fZKeyComplexHelperScale);
                float lo = Setting(Setting_fZKeyComplexHelperWeightMin);
                float hi = Setting(Setting_fZKeyComplexHelperWeightMax);
                float m = NiAVObject_GetHierarchyMass(obj);
                m = (m > lo) ? m : lo;
                m = (m < hi) ? m : hi;
                float s = (hi - m) / (lo - hi);
                a = a / L;
                s = s * a;
                diff = _mm_mul_ps(_mm_set1_ps(s), diff);
                if (f80 == 0 && chr == 0) {
                    char* a2 = *(char**)(Elems(self)[0] + 0x10);
                    char* hk2 = a2 ? *(char**)(a2 + 0x30) : 0;
                    if (hk2) {
                        char* bhk2 = *(char**)(hk2 + 0x18);
                        __m128 v = Vec3(diff.m128_f32[0], diff.m128_f32[1], diff.m128_f32[2]);  // src: GUESS (medium)
                        char* rb2 = *(char**)(bhk2 + 0x10);
                        const __m128* lv = rb2 ? (const __m128*)(rb2 + 0x230) : (const __m128*)kVec4_Zero_copy2;
                        v = _mm_add_ps(v, *lv);
                        bhkRigidBody_SetLinearVelocity(bhk2, &v);
                    }
                } else {
                    float t[3];  // src: GUESS (medium)
                    t[0] = diff.m128_f32[0] * K;
                    t[1] = diff.m128_f32[1] * K;
                    t[2] = diff.m128_f32[2] * K;
                    TESHavokUtilities_AddVelocity(obj, t, false);
                }
            }
        }
        float tz = dir.z * dist + pos.z;
        float ty = dir.y * dist + pos.y;
        float tx = dir.x * dist + pos.x;
        for (unsigned i = 0; i < *(unsigned*)(self + 0x8d0); ++i) {
            char* w = *(char**)(hk + 0x10);
            if (w && *(void**)(w + 0x430))
                bhkWorld_LockForWrite(*(void**)(w + 0x430));
            char* shape = *(char**)(hk + 0x20);
            alignas(16) __m128 aabb[2];  // result unused by retail (min/max into dead stack)
            ((void (*)(char*, void*, float, void*))(*(const hkpShape_vtbl**)shape)->getAabbImpl)(shape, hk + 0x170, 0.001f, aabb);  // class: GUESS (confidence: medium) (read, not recorded)
            if (w && *(void**)(w + 0x430))
                bhkWorld_UnlockForWrite(*(void**)(w + 0x430));
        }
        if (*(int*)(self + 0xb04) == 2) {
            if (!chr) {
                tx = tx + dir.x * 30.0f;
                ty = dir.y * 30.0f + ty;
                tz = dir.z * 30.0f + tz;
                goto place;
            }
        } else if (!chr) {
            goto place;
        }
        {
            char* avo = self + 0xb8;
            tz = ((float (*)(char*, int))(*(const ActorValueOwner_vtbl**)avo)->GetActorValue)(avo, 0xa0) + tz;  // class: GUESS (confidence: low) (read, not recorded)
        }
    place:
        char* w2 = ((char* (*)(char*))(*(const bhkRigidBody_vtbl**)world)->GetWorld2)(world);  // class: GUESS (confidence: medium) (read, not recorded)
        if (w2 && *(void**)(w2 + 0x430))
            bhkWorld_LockForWrite(*(void**)(w2 + 0x430));
        for (unsigned j = 0; j < *(unsigned*)(self + 0x8d0); ++j) {
            if (Elems(self)[j]) {
                char* sp = Elems(self)[j];
                __m128 p = Vec3(tx * k, ty * k, tz * k);  // src: GUESS (medium)
                char* sa = *(char**)(sp + 0x10);
                if (sa)
                    hkpMouseSpringAction_setMousePosition(sa, &p);
            }
        }
        if (w2 && *(void**)(w2 + 0x430))
            bhkWorld_UnlockForWrite(*(void**)(w2 + 0x430));
    }
done:
    coll.vt = vtbl_1417fde48;
    coll.size = 0;
    if (coll.capFlags >= 0)
        ((void (*)(void*, void*, int))(*(const hkMemoryAllocator_vtbl**)hkContainerTempAllocator_s_alloc)->bufFree)(hkContainerTempAllocator_s_alloc, coll.data,  // class: GUESS (confidence: medium) (read, not recorded)
                                                                                                                    (coll.capFlags & 0x3fffffff) * 0x60);
    coll.data = 0;
    coll.capFlags = 0x80000000;
    coll.vt = vtbl_1417fde30;
}
}
extern "C" int DAT_1420cc2f0;
extern "C" unsigned char DAT_1420cc2f4;
extern "C" int DAT_1420cc2f8;
extern "C" char BSSoundHandle_IsValid(void*);  // 140cc9730
extern "C" char DAT_14219e55c[];
extern "C" void TESObjectREFR_SetTargeted(TESForm*, bool);  // 1402e4920
extern "C" void CreateRefHandle(unsigned*, TESObjectREFR*);  // 14017e640
extern "C" ProcessLists* DAT_14219e570;
extern "C" float DAT_14209fae8;
extern "C" void BSPointerHandleManagerInterface_GetSmartPointer_8ff80(void*, void*);  // 14018ff80
extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long);
extern "C" void BSCRC32_CRC_4Bytes(int*, unsigned);  // 140ce2570
extern "C" volatile unsigned DAT_143244cf8;
extern "C" volatile long DAT_143244cfc;
namespace {
static __forceinline bool TryAcq() {
    bool ok = _InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 1, 0) == 0;
    _ReadWriteBarrier();
    return ok;
}
struct LockGuard {
    volatile unsigned* owner;
    LockGuard() : owner(&g_PlayerCharacter_RecordFormChanged_data) {
        unsigned tid = GetCurrentThreadId();
        _mm_lfence();
        if (g_PlayerCharacter_RecordFormChanged_data == tid) {
            _InterlockedIncrement(&g_PlayerCharacter_RecordFormChanged_int);
        } else {
            unsigned spinCount = 0;  // src: GUESS (medium)
            if (!TryAcq()) {
                _mm_pause();
                if (!TryAcq()) {
                L5:
                    ++spinCount;
                    for (unsigned long sleepMs = 0;; sleepMs = 1) {  // src: GUESS (medium)
                        Sleep(sleepMs);
                        if (TryAcq()) break;
                        if (spinCount < 0x2710) goto L5;
                    }
                }
                _mm_lfence();
            }
            g_PlayerCharacter_RecordFormChanged_data = tid;
            _mm_sfence();
        }
    }
    ~LockGuard() {
        _mm_lfence();
        if (g_PlayerCharacter_RecordFormChanged_data == GetCurrentThreadId()) {
            if (g_PlayerCharacter_RecordFormChanged_int == 1) {
                g_PlayerCharacter_RecordFormChanged_data = 0;
                _mm_mfence();
                _InterlockedCompareExchange(&g_PlayerCharacter_RecordFormChanged_int, 0, 1);
            } else {
                _InterlockedDecrement(&g_PlayerCharacter_RecordFormChanged_int);
            }
        }
    }
};
}
extern "C" void* MagicSystem_GetCannotCastString(int);  // 1401537e0
extern "C" void SendHUDMessage_ShowHUDMessage(void*, Struct_1401bb0c0*, bool);  // 140991a30
extern "C" void TutorialMenu_OpenTutorialMenu(int);  // 140987240
extern "C" void BSPointerHandleManager_GetHandle(void*, TESObjectREFR*);  // 14017e4b0
extern "C" void* ExtraDataList_GetInventoryChanges(void*);  // 140164c20
extern "C" void InventoryChanges_MarkCurrentlyWornItems(InventoryChanges*);  // 1402381a0
namespace {
struct Node40 {
    void* f[8];
    static void* operator new(size_t n) {
        if (MemoryManager_Instance_uiinitFence != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, n, 0, 0);
    }
    static void operator delete(void*) {}
    Node40() {
        f[4] = 0;
        f[5] = 0;
        f[0] = 0;
        f[1] = 0;
        f[2] = 0;
        f[3] = 0;
        f[6] = 0;
        f[7] = 0;
    }
};
}
extern "C" void* DAT_1431df300;
extern "C" char* DAT_14219e5c0;
extern "C" int DAT_1420b716c;
extern "C" Actor* MagicTarget_GetTargetAsActor(void*);  // 1405d26e0
struct Actor;
struct NiCollisionObject;
struct TESObjectREFR;
namespace {
// Struct_140755a60_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140755a60_ref {
    unsigned char _pad_0[0x5C];
    float positionZ;  // 5C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140755a60_ref) == 0x60, "Struct_140755a60_ref layout");
}
extern "C" unsigned char TESObjectREFR_IsFurniture_ffa40(TESObjectREFR* a);  // 1402ffa40
// 1402ffa40
namespace {
struct RelGuard {
    char* p;
    RelGuard() : p(0) {}
    ~RelGuard() {
        if (p && ((_InterlockedExchangeAdd((long*)(p + 0x28), -1) - 1) & 0x3FF) == 0) {
            char* obj = p + 0x20;  // src: GUESS (low)
            ((NiRefObject*)obj)->DeleteThis();
        }
    }
};
}
extern "C" unsigned long long BSCRC32_CRC_8Bytes(void* out, unsigned long long key);  // 140ce25f0
// 140ce25f0
namespace {
struct ValuePair {
    int a;
    int b;
    uint64_t c;
};

struct ScatterEntry {
    uint64_t key;
    ValuePair val;
    ScatterEntry* next;
};
}
struct ActorState;
struct BGSLocation;
struct BSTEventSource;
struct MagicTarget;
struct TESForm;
namespace {
struct Source;

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* obj = p + 0x20;
                ((NiRefObject*)obj)->DeleteThis();
            }
        }
    }
};
}
extern "C" void ExtraDataList_RemoveTrespassPackage(void* self);  // 14016ea60
// 14016ea60
struct PlayerControls;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00
extern "C" bool Actor_IsOnHorse(Actor* self);  // 140285a30
extern "C" void* TESObjectREFR_GetTeleport(TESObjectREFR* a);  // 140301090
extern "C" void* BGSStoryEventManager_func();  // 14036dc90
extern "C" char* BGSJailEvent_ctor(void* self, void* refr, int a3, TESForm* a4, BGSLocation* a5);  // 140530c20
extern "C" char BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(void* s, void* key);  // 1405503f0
extern "C" long long MagicTarget_DispelAllSpells(MagicTarget* self, char flag);  // 1405d1400
extern "C" char sub_14066fe00(Actor* self);
extern "C" unsigned char Actor_Dismount(Actor* self, unsigned int n);  // 1406d3660
extern "C" bool ActorState_DoGetMoveModeBits(ActorState* a, void* b);  // 1406e1530
extern "C" void AIProcess_SetArrested(void* a, void* b);  // 1406fdd60
extern "C" Actor* PlayerCharacter_GetActorDoingPlayerCommand(PlayerCharacter* self);  // 14075adf0
extern "C" void PlayerCharacter_RemoveItemsInJail(PlayerCharacter* self, char a2);  // 14075f920
extern "C" void BSTEventSource_Event_SendEvent_6c210(BSTEventSource* src, void* evt);  // 14076c210
extern "C" char* Jailing_GetEventSource(void);  // 14076ed90
extern "C" unsigned int DAT_1420a8e88;
extern "C" int DAT_1420a8ea0;
extern "C" unsigned int DAT_1420b3abc;
extern "C" PlayerControls* DAT_1431a5698;
extern "C" MenuTopicManager* DAT_1431df408;
extern "C" char* DAT_1431df410;
extern "C" int DAT_143230774;
extern "C" char DAT_143244a96;
extern "C" char DAT_143244a97;
extern "C" long long DAT_143244ab0;
extern "C" char* DAT_143242650;
extern "C" void sub_140669480(char* self, long long a2, char a3);

// sub_140753580  name: PlayerCharacter::UpdateMouseSprings  // src: FO4_PDB (order: between 140752630 and 140754110; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 2244, here 2939)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140753580 -- per-frame update of a held (Z-key / telekinesis) object. Resolve the grabbed reference from the
// handle at +0x8d8; with no reference, no spring or a spring without a rigid body, or when the process's held
// weapon (+0xf8 -> sub_140722110) is that body in state 1, drop it (sub_140754110). Otherwise: eye position and
// direction (vfunc +0x610, bool = mode +0xb04 == 1); cast a ray of the hold distance +0x8e0 through the cell's
// bhkWorld (bhkPickData on the stack + hkpAllRayHitTempCollector) and shorten the distance to the first hit that is
// neither the grabbed reference nor the player (mode 2 stores it back). Drop the object when the spring's body point
// is too far from the mouse point (> 96 units unless mode 2) or when it is heavy compared with its constrained
// partners (fGrab settings at 0x1420aa0c8/0e0). A grabbed actor ragdoll (layer 8 / 0x20 / 0x21) only counts when the
// spring holds one of its bones below the root. A far point pulls the body (velocity add, or sub_140404e40 impulse
// for ragdoll/flag-0x80 objects), scaled by the object's mass clamp. Finally every spring's mouse position is moved to
// eye + dir * distance (+30 * dir in mode 2, + actor value 0xa0 height for actors), under the world lock.
void PlayerCharacter::UpdateMouseSprings() {
    SKD_FN(140753580);
    Opaque_140753580_ref* ref = 0;  // src: GUESS (medium) (grabbed reference from handle +0x8d8)
    BSPointerHandleManagerInterface_GetSmartPointer(&this->grabbedObject, &ref);
    bool ok = false;  // src: GUESS (medium)
    if (ref && Elems((char*)this)[0]) {
        Struct_140753580_act* act = (Struct_140753580_act*)*(char**)(Elems((char*)this)[0] + 0x10);
        Struct_140753580_hk* hk = (Struct_140753580_hk*)(act ? (char*)act->rigidBody : 0);
        if (hk && hk->body) {
            ok = true;
            bhkCharacterController* held = (bhkCharacterController*)Actor_GetCharController((char*)this);
            if (held) {
                Struct_140753580_a2* springEntry = (Struct_140753580_a2*)*(char**)(Elems((char*)this)[0] + 0x10);
                Struct_140753580_hk* rigidBody = (Struct_140753580_hk*)(springEntry ? (char*)springEntry->rigidBody : 0);
                char* bhk2 = rigidBody ? (char*)rigidBody->body : 0;
                if (bhkCharacterController_GetSupportBody((char*)held) == bhk2 && (int)held->supportCount == 1)
                    ok = false;
            }
        }
    }
    if (ok)
        Body((char*)this, (char*)ref);
    else
        this->DestroyMouseSprings();
    if (ref)
        Release((char*)ref);
}

// sub_140754980  name: PlayerCharacter::ResetMagicCastSound  // src: LE_MAP (?ResetMagicCastSound@PlayerCharacter@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.8, gap 5.3)
void PlayerCharacter::ResetMagicCastSound() {
    SKD_FN(140754980);
    if (BSSoundHandle_IsValid(&this->unusedSound)) {
        this->unusedSound.soundID = BSSoundHandle_NullHandle;
        (*(unsigned char*)&this->unusedSound.assumeSuccess) = g_PlayerCharacter_flag_3;
        this->unusedSound.state = g_PlayerCharacter_int;
        this->cachedSoundID = 0;
    }
}

// sub_140756cb0  name: PlayerCharacter::GetRecentActionObject  // src: FO4_PDB (PlayerCharacter::GetRecentActionObject, Diaphora partial match (Local affinity, ratio 0.732), agrees with candidate rank 1)
// The handle of the object that the player's latest action was about, or the null handle.
unsigned* PlayerCharacter::GetRecentActionObject(unsigned* result) {
    SKD_FN(140756cb0);
    constexpr int kNumActions = sizeof(playerActionObjects) / sizeof(playerActionObjects[0]);
    int action = mostRecentAction;
    *result = action < kNumActions ? playerActionObjects[action].refObj : *(const unsigned*)BSUntypedPointerHandle_16_10_hNull;
    return result;
}

// sub_140756d20  name: PlayerCharacter::AddPlayerAction  // src: FO4_PDB (PlayerCharacter::AddPlayerAction, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140756d20 -- push entry `idx` on the front of an intrusive index list (12-byte records at +0x7f4/+0x8a0 head): unlink idx
// from the chain if present (0x10 sentinel maps to 0xf), then record {DAT_14209fae8, form id of obj, old head} and make idx the head.
// Also bumps DAT_14219e570->+0x1d0 up to 0.1 when below it. Skipped when vfunc[0x718]() is true.
void PlayerCharacter::AddPlayerAction(int aeAction /* name src: FO4_PDB */, TESObjectREFR* apActObject /* name src: FO4_PDB */) {
    SKD_FN(140756d20);
    if (((char (*)(void*))(*(const Actor_vtbl**)this)->IsInCombat)(this)) return;
    if (0.1f > ((ProcessLists*)ProcessLists_pInstance)->playerActionCommentTimer) ((ProcessLists*)ProcessLists_pInstance)->playerActionCommentTimer = 0.1f;
    s64 k = (long long)aeAction + 0xa9;  // src: GUESS (low)
    int cur = this->mostRecentAction;  // src: GUESS (medium)
    int prev = 0xf;  // src: GUESS (medium)
    while (cur < 0xf) {
        if (cur == aeAction) {
            int nxt = F_(int, this, k * 12 + 8);  // src: GUESS (medium)
            if (((int)this->mostRecentAction) == cur) {
                if (nxt == 0x10) nxt = 0xf;
                this->mostRecentAction = nxt;
            } else {
                if (nxt == 0x10) nxt = 0xf;
                F_(int, this, (long long)prev * 12 + 0x7f4) = nxt;
            }
            break;
        }
        prev = cur;
        cur = F_(int, this, (long long)cur * 12 + 0x7f4);
    }
    F_(float, this, k * 12) = fAICommentTimeWindow;
    unsigned val;  // src: GUESS (medium)
    unsigned tmp;  // src: GUESS (medium)
    if (apActObject) {
        TESObjectREFR_SetTargeted(apActObject, true);
        val = (*(unsigned*)&BSUntypedPointerHandle_16_10_hNull);
        if (apActObject->_refCount & 0x3ff) {
            CreateRefHandle(&tmp, apActObject);
            val = tmp;
        }
    } else {
        CreateRefHandle(&tmp, apActObject);
        val = tmp;
    }
    F_(unsigned, this, k * 12 + 4) = val;
    F_(int, this, k * 12 + 8) = (this->mostRecentAction);
    this->mostRecentAction = aeAction;
}

// sub_14075adf0  name: PlayerCharacter::GetActorDoingPlayerCommand  // src: FO4_PDB (matched by hand, confidence: medium: object order, body, callers; PlayerCharacter::GetActorDoingPlayerCommand: resolves the player's handle of the actor who carries out a command; ActivateHandler and the activate texts ask for it)
// sub_14075adf0 -- fetch a ref-counted object via sub_14018ff80(this+0x8a4, &p), drop the temporary reference and return the pointer.
Actor* PlayerCharacter::GetActorDoingPlayerCommand() {
    SKD_FN(14075adf0);
    char* volatile resolved = 0;  // src: GUESS (medium) (out-param filled by handle lookup)
    try {
        BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&this->actorDoingPlayerCommand, (void*)&resolved);
    } catch (...) { throw; }
    if (resolved) {
        // release the temporary reference taken by the lookup
        try {
            RelRef(resolved);
        } catch (...) { throw; }
        return (Actor*)resolved;
    }
    return nullptr;
}

// sub_14075c610  name: PlayerCharacter::HasDroppedRefForForm  // src: GUESS (confidence: low) (locks a recursive spin-lock, hashes form->formID, probes a bucket chain in self's hash set, returns )
// sub_14075c610 -- recursive spin-lock (owner tid 0x143244cf8, count 0x143244cfc) guarded lookup: hashes a2->+0x14
// and probes the bucket chain of a1's hash set (buckets +0x600, mask +0x5e4, end sentinel +0x5f0). Returns found.
unsigned long long PlayerCharacter::HasDroppedRefForForm(TESForm* form /* src: GUESS (high) */) {
    SKD_FN(14075c610);
    LockGuard g;
    unsigned char found;  // src: GUESS (high)
    if (form) {
        unsigned formId = form->formID;  // src: GUESS (medium)
        int hash;  // src: GUESS (medium)
        BSCRC32_CRC_4Bytes(&hash, formId);
        char* chainHead = (char*)(*(clib::BSSimpleList<uint32_t>*)(&this->currentSayOnceInfosMap.allocPad)).next;  // src: GUESS (medium)
        found = 0;
        if (chainHead) {
            Struct_14075c610_entry* entry = &((Struct_14075c610_entry*)chainHead)[((unsigned)hash & (this->currentSayOnceInfosMap.capacity - 1))];  // src: GUESS (medium)
            for (bool done = entry->next == nullptr; !done; done = (char*)entry == (char*)this->currentSayOnceInfosMap.sentinel) {  // src: GUESS (medium)
                if (entry->formId == formId) {
                    found = 1;
                    break;
                }
                entry = entry->next;
            }
        }
    } else {
        found = 0;
    }
    return found;  // src: GUESS (low)
}

// sub_140755640  name: PlayerCharacter::ShowInsufficientChargeMessage  // src: LE_MAP (?ShowInsufficientChargeMessage@PlayerCharacter@@QAEX_N@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void PlayerCharacter::ShowInsufficientChargeMessage(char on /* src: GUESS (medium) */) {
    SKD_FN(140755640);
    unsigned char flags = *(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat;  // src: GUESS (medium)
    unsigned char bit;  // src: GUESS (medium)
    if (on) {
        if (flags & 4) return;
        bit = 4;
    } else {
        if (flags & 8) return;
        bit = 8;
    }
    flags |= bit;
    *(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat = flags;
    void* msg = MagicSystem_GetCannotCastString(5);  // src: GUESS (medium) GetCannotCastString(5)
    SendHUDMessage_ShowHUDMessage(msg, 0, true);
    TutorialMenu_OpenTutorialMenu(0x102);  // opens tutorial 0x102
}

// sub_14075ae60  name: PlayerCharacter::SetCurrentCommandTarget  // src: FO4_PDB (?SetCurrentCommandTarget@PlayerCharacter@@QEAAXPEAVTESObjectREFR@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.7, 2.5 above the next one)
void PlayerCharacter::SetCurrentCommandTarget(TESObjectREFR* obj /* src: GUESS (medium) reference being cached */) {
    SKD_FN(14075ae60);
    int buf[6];  // src: GUESS (low) scratch buffer filled by sub_14017e4b0
    // Null ref or zero low refcount bits: store the default value and bail.
    if (obj == 0) {
        this->actorDoingPlayerCommand = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        return;
    }
    if ((obj->_refCount & 0x3ff) == 0) {
        this->actorDoingPlayerCommand = (*(int*)&BSUntypedPointerHandle_16_10_hNull);
        return;
    }
    BSPointerHandleManager_GetHandle(buf, obj);
    this->actorDoingPlayerCommand = buf[0];
}

// sub_14075d0a0  name: PlayerCharacter::RefreshCachedState  // src: GUESS (confidence: low) (lazily allocates a Node40 at +0xbe0, copies eight fields from self, then updates a sub-object at +0x)
void PlayerCharacter::RefreshCachedState() {
    SKD_FN(14075d0a0);
    void** node = *(void***)((char*)this + 0xbe0);  // src: GUESS (medium) cached node pointer
    if (node == 0) {
        node = (void**)new Node40;
        *(void***)((char*)this + 0xbe0) = node;
    }
    node[0] = *(void**)((char*)this + 0x1c8);
    (*(void***)((char*)this + 0xbe0))[1] = *(void**)((char*)this + 0x1d0);
    (*(void***)((char*)this + 0xbe0))[2] = *(void**)((char*)this + 0x1d8);
    (*(void***)((char*)this + 0xbe0))[3] = *(void**)((char*)this + 0x1e0);
    (*(void***)((char*)this + 0xbe0))[5] = *(void**)((char*)this + 0x1e8);
    (*(void***)((char*)this + 0xbe0))[4] = *(void**)((char*)this + 0x1f8);
    // sub_140164c20 is TESObjectREFR::GetInventoryOwnerRef, applied to the +0x70 sub-object
    InventoryChanges* inventoryOwner = (InventoryChanges*)ExtraDataList_GetInventoryChanges(&this->extraList);  // src: GUESS (medium) inventory owner ref from +0x70
    if (inventoryOwner) InventoryChanges_MarkCurrentlyWornItems(inventoryOwner);
    (*(void***)((char*)this + 0xbe0))[6] = *(void**)((char*)this + 0xa08);
    (*(void***)((char*)this + 0xbe0))[7] = *(void**)((char*)this + 0xa10);
}

// sub_14074a6f0  name: PlayerCharacter::AllowHitEffects  // src: FO4_PDB (PlayerCharacter::AllowHitEffects, loose hash (mnemonics + operand kinds), unique on both sides)
// static
bool PlayerCharacter::AllowHitEffects(ActiveEffect* self) {
    SKD_FN(14074a6f0);
    Actor* actor = MagicTarget_GetTargetAsActor(self->target);  // src: GUESS (medium)
    if (actor && actor == TESObjectREFR_pPlayerRefr && ((UI*)UI_pInstance)->numPausesGame > 0u) {
        bool wasZero = iDeferredHitEffectCount == 0;  // src: GUESS (low)
        if (iDeferredHitEffectCount >= 0) {
            iDeferredHitEffectCount = iDeferredHitEffectCount + 1;
            return wasZero;  // src: GUESS (low)
        }
    }
    return true;
}

// sub_140755a60  name: PlayerCharacter::IsStandingOnFurniture  // src: FO4_PDB (?IsStandingOnFurniture@PlayerCharacter@@QEAA_NXZ, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 12.9)
bool PlayerCharacter::IsStandingOnFurniture() {
    SKD_FN(140755a60);
    Struct_140755a60_ref* ref /* src: GUESS (low) */ = (Struct_140755a60_ref*)this;
    RelGuard g;  // src: GUESS (medium)
    bool below = false;  // src: GUESS (medium)
    bhkCharacterController* handle = ((bhkCharacterController * (*)(Actor * a)) Actor_GetCharController)((Actor*)ref);  // src: GUESS (low)
    if (handle) {
        bhkRefObject* holder = ((bhkRefObject * (*)(bhkCharacterController * a)) bhkCharacterController_GetSupportBody)(handle);  // src: GUESS (low)
        NiCollisionObject* node;  // src: GUESS (low)
        NiAVObject* sceneObj;  // src: GUESS (low)
        if (holder && (node = ((NiCollisionObject * (*)(hkpRigidBody * a1)) bhkNiCollisionObject_Getbhk)((hkpRigidBody*)holder->referencedObject)) != 0)
            sceneObj = node->sceneObject;
        else
            sceneObj = 0;
        TESObjectREFR* refr = (TESObjectREFR*)((void* (*)(void* node))TESObjectREFR_FindReferenceFor3D)(sceneObj);  // src: GUESS (medium)
        g.p = (char*)refr;
        if (refr) {
            _InterlockedIncrement((long*)&refr->_refCount);
            if (TESObjectREFR_IsFurniture_ffa40(refr))
                below = (float)(refr->data.location.z + 20.0f) < ref->positionZ;
        }
    }
    return below;  // src: GUESS (low)
}

// sub_1407591a0  name: PlayerCharacter::GetCrimeGoldValue  // src: COMMONLIB (vtable slot 0xb8: virtual std::uint32_t GetCrimeGoldValue(const TESFaction* a_faction) const)
// sub_1407591a0: scatter-table lookup of a 64-bit key, returning sum of positive halves of its value pair
int PlayerCharacter::GetCrimeGoldValue_1407591a0(TESFaction* faction) {
    SKD_FN(1407591a0);
    if (!faction)
        return 0;

    ValuePair val;
    *(uint64_t*)&val = 0;

    unsigned hash;
    BSCRC32_CRC_8Bytes(&hash, (uint64_t)faction);

    ScatterEntry* table = ((ScatterEntry*)this->crimeGoldMap.entries);
    if (table) {
        unsigned mask = this->crimeGoldMap.capacity - 1;
        ScatterEntry* entry = &table[hash & mask];
        if (entry->next) {
            ScatterEntry* sentinel = (ScatterEntry*)this->crimeGoldMap.sentinel;
            while (entry->key != (uint64_t)faction) {
                entry = entry->next;
                if (entry == sentinel)
                    goto done;
            }
            val = entry->val;
        }
    }

done:
    int a = val.a > 0 ? val.a : 0;
    int b = val.b > 0 ? val.b : 0;
    return a + b;
}

// sub_140759e50  name: PlayerCharacter::GoToPrison  // src: COMMONLIB (vtable slot 0xb9: virtual void GoToPrison(TESFaction* a_faction, bool a_removeInventory, bool a_realJail))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140759e50: sets or queues player crime/bounty state on an actor and dispatches crime events
void PlayerCharacter::GoToPrison_140759e50(TESFaction* faction, char removeStolenItems /* src: GUESS (medium) */, char realJail /* src: GUESS (medium) */) {
    SKD_FN(140759e50);  // src: GUESS (confidence: low) (read off the code: a2 -> TESFaction)
    int key = hPlayer;
    if (BGSSynchronizedAnimationManager_IsReferenceInSynchronizedScene(BGSSynchronizedAnimationManager_pInstance, &key)) {
        g_PlayerCharacter_qword = (long long)faction;
        g_PlayerCharacter_flag_6 = removeStolenItems;
        g_PlayerCharacter_flag_7 = realJail;
        return;
    }

    if (!faction)
        return;

    Actor* handleActor = PlayerCharacter_GetActorDoingPlayerCommand(this);
    if (handleActor)
        handleActor->SetCommandState(0);

    (*(unsigned char*)&this->playerFlags.attemptedYieldInCurrentCombat) &= ~0x40u;
    this->resistArrestCrime = nullptr;
    AIProcess_SetArrested(this->currentProcess, nullptr);
    (*(unsigned char*)&this->playerFlags.escaping) &= ~0x40u;

    if (Actor_IsOnHorse(this)) {
        Actor_Dismount(this, 2);
        sub_14066fe00(this);
    }

    this->StopInteractingQuick(1);
    ProcessLists_pInstance->StopCombatAndAlarmOnActor(g_pPlayer, false);
    (*(unsigned char*)&this->playerFlags.escaping) |= 8u;
    this->currentPrisonFaction = faction;

    if (((this->boolFlags >> 12) & 1) != 0)
        ExtraDataList_RemoveTrespassPackage(&this->extraList);

    MagicTarget_DispelAllSpells(&static_cast<MagicTarget&>(*this), 1);

    TESFaction* currentPrisonFaction = this->currentPrisonFaction;
    TESObjectREFR* factionJailMarker = currentPrisonFaction->crimeData.factionJailMarker;  // src: GUESS (confidence: low) (read off the code: v12 -> TESObjectREFR)
    long long jailLocation = 0;
    if (factionJailMarker)
        jailLocation = (long long)factionJailMarker->GetCurrentLocation();

    char buffer[40];
    {
        unsigned speakerHandle = MenuTopicManager_pInstance->speaker;
        RefGuard speakerGuard;
        char* out1 = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&speakerHandle, &out1);
        int crimeGold = this->GetCrimeGoldValue(faction);  // src: GUESS (confidence: high)
        long long v11_re = ((long long)this->currentPrisonFaction);
        speakerGuard.p = out1;
        BGSJailEvent_ctor(buffer, speakerGuard.p, crimeGold, (TESForm*)v11_re, (BGSLocation*)jailLocation);
    }

    BGSStoryEventManager* storyEventManager = (BGSStoryEventManager*)BGSStoryEventManager_func();
    storyEventManager->AddEvent_Impl(BGSJailEvent_uiIndex, buffer);

    Source* prisonStaticData = (Source*)Jailing_GetEventSource();
    int eventPayload;
    BSTEventSource_Event_SendEvent_6c210((BSTEventSource*)prisonStaticData, &eventPayload);

    if (factionJailMarker) {
        typedef unsigned* (*GetHandleFn)(char*);
        unsigned markerHandle = *((GetHandleFn)&TESObjectREFR_GetTeleport)((char*)factionJailMarker);
        RefGuard markerGuard;
        char* out2 = nullptr;
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&markerHandle, &out2);
        markerGuard.p = out2;
        if (markerGuard.p) {
            if (ActorState_DoGetMoveModeBits(&static_cast<ActorState&>(*this), (char*)0x200))
                PlayerControls_pInstance->DoAction(0x3B, 2);
            this->SetSneaking(0);
            this->ResetAIProcessFlags();
            unsigned int goldPerDay = iCrimeDaysInPrisonMod;
            unsigned int q = (unsigned int)this->GetCrimeGoldValue(faction) / goldPerDay;
            int jailSentence = iCrimeMaxNumberofDaysinJail;
            if ((int)q <= jailSentence) {
                jailSentence = q;
                if ((int)q < 1)
                    jailSentence = 1;
            }
            if ((unsigned int)jailSentence < 1u)
                jailSentence = 1;
            this->jailSentence = jailSentence;
            if (removeStolenItems)
                PlayerCharacter_RemoveItemsInJail(this, 0);
            (*(unsigned char*)&this->playerFlags.goToJailQueued) |= 0x40u;
        }
    }

    (*(unsigned char*)&this->playerFlags.escaping) &= ~2u;
    if (!realJail)
        this->ClearPrison();

    g_PlayerCharacter_qword = 0;
    g_PlayerCharacter_flag_6 = 0;
    g_PlayerCharacter_flag_7 = 0;
}

// sub_14075bd50  name: PlayerCharacter::RemoveTemporaryPerk  // src: COMMONLIB (vtable slot 0xfe: virtual void RemoveTemporaryPerk(BGSPerk* a_perk))
// sub_14075bd50: conditionally forwards a2 to sub_140669480 on global singleton DAT_143242650
void PlayerCharacter::RemoveTemporaryPerk(BGSPerk* perk) {
    SKD_FN(14075bd50);
    (void)this;
    if ((long long)perk)
        sub_140669480(TaskQueueInterface_pInstance, (long long)perk, 1);
}

// sub_14075d060  name: PlayerCharacter::GetNumTints  // src: COMMONLIB (CommonLibSSE-po3)
// Counts elements in the array at +0xB20 whose +0x10 field equals tintType.
unsigned int PlayerCharacter::GetNumTints(int tintType /* src: GUESS (medium) */) {
    SKD_FN(14075d060);
    unsigned int n = this->tintMasks.size;
    unsigned int count = 0;
    if (n) {
        char** p = (char**)this->tintMasks.data;
        for (unsigned int i = 0; i < n; ++i, ++p) {
            if (*(int*)(*p + 0x10) == tintType)
                ++count;
        }
    }
    return count;
}

// sub_14075d430  name: PlayerCharacter::IsPowerAttackCoolingDown  // src: COMMONLIB (vtable slot 0x103: virtual bool IsPowerAttackCoolingDown() const)
// Checks if the float at offset 0x914 is greater than 0.0f
bool PlayerCharacter::IsPowerAttackCoolingDown() {
    SKD_FN(14075d430);
    return *(const float*)&this->powerAttackTimer > 0.0f;
}
