// hkpEntity: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpEntity.h
#include "types/hkMemoryAllocator.h"
#include "types/Struct_1404041b0.h"
#include "types/hkpWorldObject.h"
#include "types/bhkObstacleDeactivationListener.h"
#include "types/hkpEntity.h"
#include <windows.h>
#include "types/hkpWorld.h"
#include "types/hkpSimulationIsland.h"
#include "types/hkpRigidBody.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpMaxSizeMotion.h"
#include "types/hkpMotion.h"
#include "types/bhkRigidBody.h"
#include "mem_tag_field_vcall.h"
#include <xmmintrin.h>
#include <math.h>
#include "global_names.h"  // global names
#include "types/Struct_140403b60.h"
#include "types/HavokEntityListenerSet.h"

namespace {
// Struct_RouterFree_router: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RouterFree_router {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
}

namespace {
// Struct_FreeHkArray_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_FreeHkArray_a0 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    int unk0C;                          // 0C
};
}

namespace {
// Struct_ReleaseSmall_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_ReleaseSmall_a0 {
    unsigned char _pad_0[0x8];
    unsigned short unk08;               // 08
    unsigned short unk0A;               // 0A
};
}

namespace {
// Struct_mode_mode: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_mode_mode {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_RdGuard_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RdGuard_owner {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_WrGuard_owner: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_WrGuard_owner {
    unsigned char _pad_0[0x430];
    void* unk430;  // 430
};
}

namespace {
// Struct_140526950_a0: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140526950_a0 {
    unsigned char _pad_0[0x22];
    unsigned short unk22;               // 22
    unsigned int settleUpdateCount;                 // 24  src: GUESS (low)
};
}

namespace {
// Struct_140b4aea0_self: a record only this function uses, as far as it is known; src: SHAPE (used as hkpEntity by the code it comes from or goes to, field names from there)
struct Struct_140b4aea0_self {
    unsigned char _pad_0[0x290];
    unsigned char contactListeners[0x8];  // 290  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b4aea0_self) == 0x298, "Struct_140b4aea0_self layout");
}

namespace {
// Struct_140b4bac0_ext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4bac0_ext {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char listener[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4bac0_ext) == 0x18, "Struct_140b4bac0_ext layout");
}

namespace {
// Struct_140b4bac0_lst: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b4bac0_lst {
    unsigned char _pad_0[0x10];
    unsigned char listeners[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b4bac0_lst) == 0x18, "Struct_140b4bac0_lst layout");
}
extern "C" void hkSmallArrayUtil_reserveMore(hkpWorldObject* arr, int elemSize);  // 140c02080
extern "C" unsigned long DAT_14325a844;
namespace {
struct Arr {
    void** data;
    unsigned short size;
    unsigned short capflags;
};
}
extern "C" void hkpWorldOperationUtil_markIslandActive(hkpWorld* parent, hkpSimulationIsland* x);  // 140b61ea0
extern "C" char DAT_1420bce08[];
extern "C" void hkpEntity_ExtendedListeners_dtor(void* self);  // 140b4c1a0
namespace {
inline void RouterFree(void* p, int size) {
    char* router = (char*)TlsGetValue((*(DWORD*)&hkMemoryRouter_s_memoryRouter));
    hkMemoryAllocator* heap = *(hkMemoryAllocator**)&((Struct_RouterFree_router*)router)->unk58;
    heap->blockFree(p, size);
}

inline void FreeHkArray(char* base, int shift)  // hkArray {data, int size, int capAndFlags}, freed only when empty
{
    if (((Struct_FreeHkArray_a0*)base)->unk08 != 0) return;
    int cap = ((Struct_FreeHkArray_a0*)base)->unk0C;
    ((Struct_FreeHkArray_a0*)base)->unk08 = 0;
    if (cap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(*(void**)base, (unsigned)(cap & 0x3fffffff) << shift);
    *(void**)base = nullptr;
    ((Struct_FreeHkArray_a0*)base)->unk0C = (int)0x80000000;
}

inline void ReleaseSmall(char* base, int shift)  // hkSmallArray {data, u16 size, u16 capAndFlags}
{
    unsigned short cap = ((Struct_ReleaseSmall_a0*)base)->unk0A;
    if ((cap & 0x8000) == 0) RouterFree(*(void**)base, (cap & 0x3fff) << shift);
    ((Struct_ReleaseSmall_a0*)base)->unk0A &= 0xc000;
    ((Struct_ReleaseSmall_a0*)base)->unk0A |= 0x8000;
    *(void**)base = nullptr;
    ((Struct_ReleaseSmall_a0*)base)->unk08 = 0;
}

inline bool HasNonNull(char* base)  // any non-null pointer among the u16 count entries
{
    int n = *(unsigned short*)&((hkpWorldObject*)base)->memSizeAndFlags;
    void** p = *(void***)base;
    for (int i = 0; i < n; ++i, ++p)
        if (*p != nullptr) return true;
    return false;
}
}
namespace {
// Struct_140526950_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140526950_owner {
    unsigned char _pad_0[0x20];
    float gravity;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140526950_owner) == 0x24, "Struct_140526950_owner layout");
}
extern "C" void BGSWaterCollisionManager_PlaySplashEffects_24c10(void* node, float t);  // 140524c10
extern "C" void bhkWorldObject_SetUnderwater(void* node, bool b);  // 141048380
extern "C" bool IsDynamicMotionType(int* p);  // 14105a590
extern "C" int hkpEntity_getNumConstraints(void* self);  // 140b4b270
extern "C" float bhkRigidBody_GetInverseMass(void* sub);  // 140b4f4b0
extern "C" float TESHavokUtilities_GetTotalBuoyancy(void* node);  // 140404540
extern "C" void bhkWorld_LockForRead(void*);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(void*);  // 14104fcc0
extern "C" void bhkWorld_LockForWrite(void*);  // 14104fce0
extern "C" void bhkWorld_UnlockForWrite(void*);  // 14104fd00
extern "C" unsigned DAT_143204030;
extern "C" float DAT_1420a93c8;
extern "C" float DAT_1420a9410;
extern "C" float DAT_1420a9428;
extern "C" float DAT_1420a9440;
namespace {
// owner-side scoped locks: {owner, mode}; lock object = owner->+0x430 (optional)
struct RdGuard {
    char* owner;
    int mode;
    RdGuard(char* o) : owner(o), mode(0) {
        if (o) {
            void* l = ((Struct_mode_mode*)o)->unk430;
            if (l) bhkWorld_LockForRead(l);
        }
    }
    ~RdGuard() {
        if (owner) {
            void* l = ((Struct_RdGuard_owner*)owner)->unk430;
            if (l) bhkWorld_UnlockForRead(l);
        }
    }
};
struct WrGuard {
    char* owner;
    int mode;
    WrGuard(char* o) : owner(o), mode(1) {
        if (o) {
            void* l = ((Struct_mode_mode*)o)->unk430;
            if (l) bhkWorld_LockForWrite(l);
        }
    }
    ~WrGuard() {
        if (owner) {
            void* l = ((Struct_WrGuard_owner*)owner)->unk430;
            if (l) bhkWorld_UnlockForWrite(l);
        }
    }
};
}
namespace {
// Struct_1404041b0_tlsBlock: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1404041b0_tlsBlock {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_1404041b0_tlsBlock) == 0x60, "Struct_1404041b0_tlsBlock layout");
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);

// sub_140b4ad60  name: hkpEntity::addContactListener  // src: GUESS (confidence: medium) (makes the extended listeners when there are none, puts the listener into their contact list and resets the contact delay (declared in hkpEntity.h))
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkpEntity::addContactListener(bhkObstacleDeactivationListener* val) {
    SKD_FN(140b4ad60);
    int v2 = 0;
    if (!this->extendedListeners) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = tls->heap;
        Struct_1404041b0* listeners = (Struct_1404041b0*)obj->blockAlloc(0x20);
        if (listeners) {
            listeners->contactListeners = 0;
            listeners->contactListenerCount = 0x80000000;
            listeners->entityListeners = 0;
            listeners->entityListenerCount = 0x80000000;
        } else {
            listeners = 0;
        }
        this->extendedListeners = listeners;
    }
    hkpWorldObject* t = (hkpWorldObject*)(char*)this->extendedListeners;
    int listenerCount = t->memSizeAndFlags;
    if (!t->memSizeAndFlags)
        goto L10;
    {
        void** cursor = *(void***)t;
        while (*cursor) {
            ++v2;
            ++cursor;
            if (v2 >= listenerCount)
                goto L10;
        }
    }
    if (v2 >= 0) {
        (*(void***)t)[v2] = (void*)val;
        return (void*)(long long)v2;
    }
L10:
    if ((unsigned short)listenerCount == ((unsigned short)t->referenceCount & 0x3FFF))
        hkSmallArrayUtil_reserveMore(t, 8);
    unsigned short n = t->memSizeAndFlags;
    void** arr = *(void***)t;
    arr[n] = (void*)val;
    ++t->memSizeAndFlags;
    return arr;
}

// sub_140b4aea0  name: hkpEntity::AddContactListener  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b4aea0 -- BSTArray<void*> (at +0x290; size u16, cap in low 14 bits of the u16 at +2): reuse the
// first null slot if there is one, otherwise grow if full and append.
void hkpEntity::AddContactListener(void* v) {
    SKD_FN(140b4aea0);
    Struct_140b4aea0_self* self = (Struct_140b4aea0_self*)this;
    Arr* a = (Arr*)&self->contactListeners;
    int i = 0;
    unsigned n = a->size;
    if ((int)n > 0) {
        void** q = a->data;
        long long k = 0;
        do {
            if (*q == 0) {
                if (-1 < i) {
                    a->data[i] = v;
                    return;
                }
                break;
            }
            i = i + 1;
            k = k + 1;
            q = q + 1;
        } while (k < (long long)n);
    }
    if (a->size == (a->capflags & 0x3fff)) ((void (*)(void*, int))hkSmallArrayUtil_reserveMore)(a, 8);
    a->data[a->size] = v;
    a->size = a->size + 1;
}

// sub_140b4af40  name: hkpEntity::RemoveContactListener  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b4af40: clear the slot of listener in the pointer array (a1+0x290, u16 count at a1+0x298); retail quirk kept:
// when listener is not found the index is -1 and the store goes to element -1
void hkpEntity::RemoveContactListener(long long listener /* src: GUESS (low) */) {
    SKD_FN(140b4af40);
    int idx = 0;
    long long n = this->contactListeners.size;
    if ((int)n > 0) {
        long long* p = (long long*)this->contactListeners.data;
        long long i = 0;
        for (;;) {
            if (*p == listener)
                goto found;
            ++idx;
            ++i;
            ++p;
            if (i >= n)
                break;
        }
    }
    idx = -1;
found:
    ((long long*)this->contactListeners.data)[(long long)idx] = 0;
}

// sub_140b4aff0  name: hkpEntity::Activate  // src: COMMONLIB (CommonLibSSE-po3)
// sub_140b4aff0 -- recompute two 2-bit tags packed in the top bits of the u16s at +0x162/+0x164
// from the parent object's bytes (+0x3e5..0x3e7) after sub_140b61ea0((hkpWorld*)parent, (hkpSimulationIsland*)(this->+0x130)).
void hkpEntity::Activate() {
    SKD_FN(140b4aff0);
    hkpRigidBody* self = (hkpRigidBody*)this;
    hkpSimulationIsland* x = self->simulationIsland;
    if (x) {
        unsigned char t = (unsigned char)x->activeMark;
        t >>= 2;
        t &= 3;
        if (t) return;
    }
    if (self->motion.type == 5) return;
    if ((void*)self->world == 0) return;
    *(unsigned*)((char*)self + offsetof(hkpRigidBody, motion.deactivationNumInactiveFrames[0])) = 0;
    hkpWorldOperationUtil_markIslandActive(self->world, self->simulationIsland);
    hkpWorld* parent = self->world;
    unsigned char d = self->motion.deactivationIntegrateCounter;
    int a = parent->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[0];
    int b = parent->dynamicsStepInfo.solverInfo.deactivationNumInactiveFramesSelectFlag[1];
    int c = parent->dynamicsStepInfo.solverInfo.deactivationIntegrateCounter;
    if ((c & 3) < (d & 3)) a = ~a;
    a <<= 14;
    if (c < d) b = ~b;
    b <<= 14;
    self->motion.deactivationNumInactiveFrames[0] &= 0x3fff;
    self->motion.deactivationNumInactiveFrames[0] |= a;
    self->motion.deactivationNumInactiveFrames[1] &= 0x3fff;
    self->motion.deactivationNumInactiveFrames[1] |= b;
}

// sub_140b4bac0  name: hkpEntity::deallocateInternalArrays  // src: HAVOK_SDK (by vtable slot, confidence: high: slot 0x6 of hkpEntity; Havok's name for it; CommonLib: DeallocateInternalArrays)
// Drops the entity's extended listeners (+0xe0, low bit is a flag) and frees every internal array that is empty:
// three hkArrays through the container heap allocator (+0x90 x16, +0x110 x8, +0x120 x1 bytes), the small arrays
// +0x100 (u16 size/cap, x64), +0x290, +0x2a0 and the two listener arrays of the extension block +0x2b8 (freed with
// the 0x20-byte block when both are empty) through the thread's hkMemoryRouter heap (TLS +0x58, vfunc +0x10).
// Arrays holding only null entries count as empty. Small-array cap word: bit 15 = not owned, low 14 bits = cap.
void hkpEntity::deallocateInternalArrays() {
    SKD_FN(140b4bac0);
    Struct_140b4bac0_ext* ext = (Struct_140b4bac0_ext*)((unsigned long long)this->limitContactImpulseUtilAndFlag & ~1ull);
    if (ext) {
        this->RemoveContactListener((long long)(char*)&ext->listener);
        (*(void (**)(char*, int))(ext->vtbl))((char*)ext, 1);
        this->limitContactImpulseUtilAndFlag = nullptr;
    }

    FreeHkArray((char*)&this->collidable.collisionEntries.data, 4);
    if (this->constraintsMaster.size == 0) ReleaseSmall((char*)&this->constraintsMaster, 6);
    FreeHkArray((char*)&this->constraintsSlave, 3);
    FreeHkArray((char*)&this->constraintRuntime, 0);

    if (!HasNonNull((char*)&this->contactListeners)) ReleaseSmall((char*)&this->contactListeners, 3);

    bool busy0 = false;
    Struct_140b4bac0_lst* lst = (Struct_140b4bac0_lst*)this->extendedListeners;
    if (lst) {
        if (HasNonNull((char*)lst))
            busy0 = true;
        else
            ReleaseSmall((char*)lst, 3);
    }
    bool busy1 = false;
    lst = (Struct_140b4bac0_lst*)this->extendedListeners;
    if (lst) {
        if (HasNonNull((char*)&lst->listeners))
            busy1 = true;
        else
            ReleaseSmall((char*)&lst->listeners, 3);
    }
    if (!busy0 && !busy1) {
        lst = (Struct_140b4bac0_lst*)this->extendedListeners;
        if (lst) {
            hkpEntity_ExtendedListeners_dtor(lst);
            RouterFree(lst, 0x20);
        }
        this->extendedListeners = nullptr;
    }

    if (this->actions.size == 0) ReleaseSmall((char*)&this->actions, 3);
}

// sub_140526950  name: hkpEntity::ProcessFloatingSettle  // src: GUESS (confidence: medium) (called from ProcessInWater; damps physics velocity over an AABB z-range ramp, then stamps node state)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140526950 -- per-frame "settle" step for a physics-driven actor node (self+0x18 = bound node with an AABB getter
// vtbl+0x1d8, quaternion getter vtbl+0x1a0, owner at self+0x10, impulse sub-object at self+0x150).
//   node->aabb; if (aabb.minZ > tm) { maybe fade (sub_140524c10) -> result 1/0, then sub_141048380(node,0); stamp node+0x24 }.
//   else if (the 14105a590 gate on self+0x160 passes and the owner exists): derive t = (tm-lo)/(hi-lo) from the AABB z-range;
//   if t <= 0 return 0; otherwise build the damping / correction vectors and push them into the sub-object (vtbl +0xb0/+0xb8, then
//   +0x80/+0x88) under the owner's read-lock/write-lock guards (owner+0x430); then (always) finish like the fade path
//   (result 3 if node+0x22 != 0 else fade + result 2; sub_141048380(node,1); stamp node+0x24).
// Returns 0..3. Compile with -EHs (AutoMemContext 0x24 + lock guards give retail's EH frame).
unsigned hkpEntity::ProcessFloatingSettle(float dt, float tm) {
    SKD_FN(140526950);
    AutoMemContext tag(MC_RENDER_WATER);
    unsigned res = 0;
    bhkRigidBody* node = (bhkRigidBody*)(((char*)this) ? ((char*)this->userData) : 0);  // src: GUESS (medium) (bound node pointer stored in userData)
    alignas(16) float bb[8];
    ((void (*)(char*, float*))VT_(node, 0x1d8))((char*)node, bb);
    float minZ = bb[2], maxZ = bb[6];
    if (minZ > tm) {
        if (((Struct_140526950_a0*)node)->unk22 != 0) {
            BGSWaterCollisionManager_PlaySplashEffects_24c10(node, tm * 69.99125f);
            res = 1;
        }
        bhkWorldObject_SetUnderwater(node, false);
        *(unsigned*)&((Struct_140526950_a0*)node)->settleUpdateCount = g_BGSWaterCollisionManager_Update_count;
        return res;
    }

    int gate = *(unsigned char*)&this->motion.type;
    Struct_140526950_owner* owner = 0;
    if (IsDynamicMotionType(&gate)) owner = ((Struct_140526950_owner*)this->world);
    if (owner) {
        int constraintCount;
        __m128 ownerVec;
        {
            RdGuard g(((char*)owner));
            ownerVec = _mm_loadu_ps((float*)&owner->gravity);
            constraintCount = hkpEntity_getNumConstraints((char*)this);
        }
        __m128 selfVec = _mm_loadu_ps((float*)&this->motion.linearVelocity);
        hkpMaxSizeMotion* sub = &this->motion;  // impulse sub-object at +0x150; src: GUESS (confidence: medium) (read off the code: sub -> hkpMotion)
        float rate = bhkRigidBody_GetInverseMass(sub);
        float range = maxZ - minZ;
        float lo = range * 0.25f + minZ;
        float hi = range * 0.85f + minZ;
        float t = (tm - lo) / (hi - lo);
        if (!(t > 0.0f)) return 0;

        float buoyancy = TESHavokUtilities_GetTotalBuoyancy(node);
        bool useZ = true, shape = false;
        if (t < 1.2f && buoyancy > 0.0f) {
            if (!(t > 0.75f)) {
                shape = (constraintCount == 0);
                if (t > 0.5f)
                    buoyancy = buoyancy * ((t - 0.5f) * 4.0f);
                else if (t > 0.0f)
                    buoyancy = 0.0f;
            }
            float z = _mm_cvtss_f32(_mm_shuffle_ps(selfVec, selfVec, 0xAA));
            useZ = fabsf(z) >= 1.0f;
        }
        __m128 buoyancyVec = _mm_mul_ps(_mm_set1_ps(-buoyancy * rate), ownerVec);

        alignas(16) __m128 pivotPoint;
        if (shape) {
            alignas(16) float bb2[8];
            ((void (*)(char*, float*))VT_(node, 0x1d8))((char*)node, bb2);
            alignas(16) float e[4];
            _mm_store_ps(e, _mm_sub_ps(_mm_load_ps(bb2 + 4), _mm_load_ps(bb2)));
            float x = e[0], y = e[1], z = e[2];
            int imax, imin;
            if (x >= y)
                imax = (z > x) ? 2 : 0;
            else
                imax = (z > y) + 1;
            if (x <= y)
                imin = (x > z) ? 2 : 0;
            else
                imin = (y > z) + 1;
            float emax = e[imax], emin = e[imin];
            if (emax > emin * 1.5f) {
                float k = 0.0f;
                if (buoyancy < 0.0f)
                    k = 0.1f;
                else if (buoyancy > 0.0f)
                    k = -0.1f;
                alignas(16) float va[4] = {0.0f, 0.0f, 0.0f, 0.0f};
                va[imin] = (emax / emin) * k;
                alignas(16) float qa[4];
                ((void (*)(char*, float*))VT_(node, 0x1a0))((char*)node, qa);
                __m128 q = _mm_load_ps(qa), v = _mm_load_ps(va);
                __m128 w = _mm_shuffle_ps(q, q, 0xFF);
                __m128 t6 = _mm_add_ps(_mm_mul_ps(w, w), _mm_set1_ps(-0.5f));
                __m128 d = _mm_mul_ps(q, v);
                __m128 d1 = _mm_add_ss(_mm_shuffle_ps(d, d, 0x55), d);
                __m128 d2 = _mm_add_ss(_mm_shuffle_ps(d, d, 0xAA), d1);
                __m128 dotv = _mm_shuffle_ps(d2, d2, 0);
                __m128 a = _mm_mul_ps(q, dotv);
                __m128 c1 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xC9), _mm_shuffle_ps(v, v, 0xD2));
                __m128 c2 = _mm_mul_ps(_mm_shuffle_ps(q, q, 0xD2), _mm_shuffle_ps(v, v, 0xC9));
                __m128 cr = _mm_mul_ps(_mm_sub_ps(c1, c2), w);
                __m128 r = _mm_add_ps(_mm_add_ps(_mm_mul_ps(t6, v), a), cr);
                pivotPoint = _mm_add_ps(_mm_add_ps(r, r), _mm_loadu_ps((float*)&this->motion.motionState.sweptTransform.centerOfMass1));
            } else {
                pivotPoint = _mm_loadu_ps((float*)&this->motion.motionState.sweptTransform.centerOfMass1);
            }
        } else {
            pivotPoint = _mm_loadu_ps((float*)&this->motion.motionState.sweptTransform.centerOfMass1);
        }

        {
            WrGuard g(((char*)owner));
            this->Activate();
            ((void (*)(char*, float, __m128*, __m128*))VT_((char*)sub, 0xB0))((char*)sub, dt, &buoyancyVec, &pivotPoint);
            rate = rate * -1.0f;
            alignas(16) __m128 dampingVec = _mm_mul_ps(_mm_set1_ps(rate), ownerVec);
            this->Activate();
            ((void (*)(char*, float, __m128*))VT_((char*)sub, 0xB8))((char*)sub, dt, &dampingVec);
        }

        alignas(16) float linVel[4];
        _mm_storeu_ps(linVel, _mm_loadu_ps((float*)&this->motion.linearVelocity));
        float vz = linVel[2];
        linVel[2] = 0.0f;
        if (useZ) vz = vz * expf(fSubmergedLinearDampingV * -1.0f * dt);
        {
            __m128 vv = _mm_load_ps(linVel);
            __m128 sq = _mm_mul_ps(vv, vv);
            __m128 s1 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0x55), sq);
            __m128 s2 = _mm_add_ss(_mm_shuffle_ps(sq, sq, 0xAA), s1);
            __m128 s3 = _mm_shuffle_ps(s2, s2, 0);
            __m128 len = _mm_sqrt_ss(s3);
            if (_mm_cvtss_f32(len) > fSubmergedMaxSpeed) {
                float k = expf(fSubmergedLinearDampingH * -1.0f * dt);
                _mm_store_ps(linVel, _mm_mul_ps(vv, _mm_set1_ps(k)));
            }
        }
        linVel[2] = vz;
        alignas(16) __m128 angularDamp = _mm_mul_ps(_mm_loadu_ps((float*)&this->motion.angularVelocity),
                                            _mm_set1_ps(expf(fSubmergedAngularDamping * -1.0f * dt)));
        {
            WrGuard g(((char*)owner));
            this->Activate();
            ((void (*)(char*, float*))VT_((char*)sub, 0x80))((char*)sub, linVel);
            this->Activate();
            ((void (*)(char*, __m128*))VT_((char*)sub, 0x88))((char*)sub, &angularDamp);
        }
    }

    if (((Struct_140526950_a0*)node)->unk22 != 0) {
        res = 3;
    } else {
        BGSWaterCollisionManager_PlaySplashEffects_24c10(node, tm * 69.99125f);
        res = 2;
    }
    bhkWorldObject_SetUnderwater(node, true);
    *(unsigned*)&((Struct_140526950_a0*)node)->settleUpdateCount = g_BGSWaterCollisionManager_Update_count;
    return res;
}

// sub_1404041b0  name: hkpEntity::getEntityListeners  // src: LE_MAP (?getEntityListeners@hkpEntity@@QBEABV?$hkSmallArray@PAVhkpEntityListener@@@@XZ, matched within its source file (tools: small pool), confidence: medium: score 12.4, gap 6.5)
// sub_1404041b0 -- lazily create the 0x20-byte two-slot record at self+0x2b8 using the per-thread allocator
// (TLS value DAT_14325a844, allocator object at +0x58, vtable slot 1), initialise both {ptr,cap=0x80000000} halves and
// return the address of the second half (record+0x10).
Struct_140403b60* hkpEntity::getEntityListeners() {
    SKD_FN(1404041b0);
    hkpRigidBody* self = (hkpRigidBody*)this;
    HavokEntityListenerSet* listeners = (HavokEntityListenerSet*)self->extendedListeners;  // src: GUESS (high) (field self->extendedListeners)
    if (listeners == 0) {
        hkMemoryRouter* tlsBlock = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);  // src: GUESS (medium) (per-thread block from TLS)
        hkMemoryAllocator* allocator = tlsBlock->heap;  // src: GUESS (medium) (allocator at block+0x58)
        Struct_1404041b0* record = (Struct_1404041b0*)allocator->blockAlloc(0x20);  // src: GUESS (medium) (2-slot record)
        listeners = 0;
        if (record != 0) {
            record->contactListeners = 0;
            record->contactListenerCount = 0x80000000u;
            record->entityListeners = 0;
            record->entityListenerCount = 0x80000000u;
            self->extendedListeners = record;
            return (Struct_140403b60*)(&*(long long*)&record->entityListeners);
        }
        self->extendedListeners = 0;
    }
    return (Struct_140403b60*)(&listeners->pendingRemovals);
}

// sub_140b4b240  name: hkpEntity::isActive  // src: LE_MAP (matched by hand, confidence: medium: body, callers; hkpEntity::isActive: gives the active mark (2 bits) of the entity's simulation island, false without one, as an hkBool)
unsigned char* hkpEntity::isActive(uint8_t* out /* src: GUESS (medium) */) {
    SKD_FN(140b4b240);
    hkpSimulationIsland* island = this->simulationIsland;  // src: GUESS (low)
    // Bits 2-3 of the byte at island+0x32 (activeMark area); 0 when there is no island.
    if (island)
        *out = (*(unsigned char*)&island->activeMark >> 2) & 3;
    else
        *out = 0;
    return out;
}
