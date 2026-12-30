// name: LoadedAreaBound::WarpBody  // src: LE_MAP (?WarpBody@LoadedAreaBound@@IAEXPAVbhkRigidBody@@AAV?$hkArray@PBVhkpRigidBody@@UhkContainerHeapAllocator@@@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// sub_140401e60: updates Havok rigid body / ragdoll positions and world transforms
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkpConstraintData.h"
#include "types/hkpBroadPhase.h"
#include "types/Struct_140401e60.h"
#include "types/LoadedAreaBound.h"
#include "types/BSFadeNode.h"
#include "types/Actor.h"
#include "types/bhkRigidBody.h"
#include "types/TESObjectREFR.h"
#include "types/bhkSerializable.h"
#include "types/ahkpWorld.h"
#include "types/bhkRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefGuard_p {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140401e60_hkObjRaw: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140401e60_hkObjRaw {
    unsigned char _pad_0[0x20];
    unsigned char collidable[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140401e60_hkObjRaw) == 0x28, "Struct_140401e60_hkObjRaw layout");
}

namespace {
// Struct_140401e60_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140401e60_item {
    unsigned char _pad_0[0x18];
    char* rigidBody;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140401e60_item) == 0x20, "Struct_140401e60_item layout");
}

// Opaque_140401e60_hkpObj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140401e60_hkpObj;

namespace {
struct Lifo {
    void* v0;
    void* v8;
    int32_t v10;
    int32_t pad14;
    char* cur;
    char* end;
    char* base;
};

struct ArrData {
    void** data;
    int32_t size;
    int32_t capAndFlags;
    char* localBuf;
    int32_t initCap;
    int32_t pad1C;
};
}

extern "C" TESObjectREFR* TESHavokUtilities_FindCollidableRef(char* a1);  // 140404740
extern "C" void LoadedAreaBound_FindWarpLocation(LoadedAreaBound* self, void* ref, void* in, void* out);  // 1404025e0
extern "C" unsigned char Actor_GetRagdollPenetrationUtil(char* a);  // 140675330
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" int hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned int hkpEntity_getNumConstraints(char* a);  // 140b4b270
extern "C" void* sub_140b4b3d0(char* a, unsigned int idx);
extern "C" void bhkWorld_LockForRead(char* a);  // 14104fca0
extern "C" void bhkWorld_UnlockForRead(char* a);  // 14104fcc0
extern "C" void CollectConstrainedBodies_FromChainEnd(void* rigidBody, ArrData* a2);  // 141053400
extern "C" void bhkRigidBody_GetAabbLocal(bhkRefObject* self, void* out);  // 141058c70
extern "C" bool bhkRagdollPenetrationUtil_Initialize(long long self, BSFadeNode* apRoot, unsigned aiGroup);  // 14105e8f0

extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_1417f423c;
extern "C" float DAT_1417fde5c;
extern "C" __m128 DAT_141867480;
extern "C" __m128 DAT_141867490;
extern "C" __m128 DAT_1419ba670;
extern "C" void** DAT_1420bce08;
extern "C" __m128 DAT_1431e0b50;
extern "C" DWORD DAT_14325a844;

namespace {
struct WorldLockGuard {
    char* world;
    int state;
    __forceinline WorldLockGuard(char* w) : world(nullptr), state(0) {
        if (w) {
            char* w2 = ((char* (*)(char*))(*(const bhkSerializable_vtbl**)w)->GetWorld2)(w);
            world = w2;
            if (w2) {
                char* lock = (char*)((ahkpWorld*)w2)->userData;
                if (lock)
                    bhkWorld_LockForRead(lock);
            }
        }
    }
    __forceinline ~WorldLockGuard() {
        if (world) {
            char* lock = (char*)((ahkpWorld*)world)->userData;
            if (lock)
                bhkWorld_UnlockForRead(lock);
            world = nullptr;
            state = 2;
        }
    }
};

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            if (_InterlockedExchangeAdd((volatile long*)&((Struct_RefGuard_p*)p)->unk08[0], -1) == 1) {
                ((PolymorphicObject*)p)->DeletingDtor(1);
            }
        }
    }
};

struct LocalArrayGuard {
    ArrData arr;
    __forceinline LocalArrayGuard() {
        arr.data = nullptr;
        arr.size = 0;
        arr.capAndFlags = 0x80000000;
        arr.initCap = 0x32;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = tls->cur;
        char* next = cur + 0x200;
        if (tls->v10 < 0x200 || next > tls->end) {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab(tls, 0x200);
        } else {
            tls->cur = next;
        }
        arr.data = (void**)cur;
        arr.capAndFlags = 0x80000032;
        arr.localBuf = cur;
    }
    __forceinline ~LocalArrayGuard() {
        int32_t sz = arr.size;
        char* lb = arr.localBuf;
        if (lb == (char*)arr.data)
            sz = 0;
        arr.size = sz;
        int32_t ic = arr.initCap;
        Lifo* tls = (Lifo*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t b1 = (ic * 8 + 0x7f) & ~0x7f;
        int32_t b2 = (b1 + 0xf) & ~0xf;
        if (b1 > tls->v10 || lb + (intptr_t)b2 != tls->cur || tls->base == lb) {
            hkLifoAllocator_slowBlockFree(tls, lb, b2);
        } else {
            tls->cur = lb;
        }
        arr.size = 0;
        int32_t cap = arr.capAndFlags;
        if (cap >= 0) {
            uint32_t byteSz = (cap & 0x3fffffff) * 8;
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(arr.data, byteSz);
        }
    }
};

struct OutTransform {
    float m[12];
    float pos[3];
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140401e60(LoadedAreaBound* self /* src: GUESS (low) */, bhkRigidBody* refObj /* src: GUESS (medium) */, ArrData* outList /* src: GUESS (medium) */) {
    if (!refObj)
        return;
    if ((*(char*)&refObj->world >> 5) & 1)
        return;

    Struct_140401e60_hkObjRaw* hkObjRaw = (Struct_140401e60_hkObjRaw*)*(char**)&refObj->referencedObject;  // src: GUESS (low)
    char* hkObjBody = hkObjRaw ? (char*)&hkObjRaw->collidable : nullptr;  // src: GUESS (low)
    TESObjectREFR* obj66 = (TESObjectREFR*)TESHavokUtilities_FindCollidableRef(hkObjBody);

    float posOut[3];
    *(uint64_t*)&posOut[0] = 0;
    posOut[2] = 0.0f;

    __m128 mat[4];
    refObj->GetTransform((char*)mat);

    OutTransform tr;
    __m128 rowX = mat[0];
    tr.m[0] = _mm_cvtss_f32(rowX);
    tr.m[3] = _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0x55));
    tr.m[6] = _mm_cvtss_f32(_mm_shuffle_ps(rowX, rowX, 0xaa));

    __m128 rowY = mat[1];
    tr.m[1] = _mm_cvtss_f32(rowY);
    tr.m[4] = _mm_cvtss_f32(_mm_shuffle_ps(rowY, rowY, 0x55));
    tr.m[7] = _mm_cvtss_f32(_mm_shuffle_ps(rowY, rowY, 0xaa));

    __m128 rowZ = mat[2];
    __m128 r2_x = _mm_shuffle_ps(rowZ, rowZ, 0x00);
    __m128 r2_y = _mm_shuffle_ps(rowZ, rowZ, 0x55);
    __m128 r2_z = _mm_shuffle_ps(rowZ, rowZ, 0xaa);
    tr.m[2] = _mm_cvtss_f32(r2_x);
    tr.m[5] = _mm_cvtss_f32(r2_y);
    tr.m[8] = _mm_cvtss_f32(r2_z);

    __m128 rowTrans = mat[3];
    float scaleToGame = kFloat_69p99125;
    float posX = _mm_cvtss_f32(rowTrans) * scaleToGame;
    tr.pos[0] = posX;
    float posY = _mm_cvtss_f32(_mm_shuffle_ps(rowTrans, rowTrans, 0x55)) * scaleToGame;
    tr.pos[1] = posY;
    float posZ = _mm_cvtss_f32(_mm_shuffle_ps(rowTrans, rowTrans, 0xaa)) * scaleToGame;
    tr.pos[2] = posZ;

    LoadedAreaBound_FindWarpLocation(self, obj66, tr.pos, posOut);

    bool flag = false;
    float diffZ = posOut[2] - posZ;
    float diffY = posOut[1] - posY;
    float diffX = posOut[0] - posX;

    Opaque_140401e60_hkpObj* hkpObj = (Opaque_140401e60_hkpObj*)*(char**)&refObj->referencedObject;
    ahkpWorld* owner = (ahkpWorld*)((bhkSerializable*)refObj)->GetWorld1();

    {
        char* worldLockObj = owner ? (char*)owner->userData : nullptr;
        WorldLockGuard lock1(worldLockObj);
        for (int i = 0; i < (int)hkpEntity_getNumConstraints((char*)hkpObj); ++i) {
            if (flag)
                break;
            Struct_140401e60* elem = (Struct_140401e60*)sub_140b4b3d0((char*)hkpObj, i);
            char* subObj = (char*)elem->unk18;
            unsigned int type = ((unsigned int (*)(char*))(*(const hkpConstraintData_vtbl**)subObj)->getType)(subObj);
            flag = (type != 0xb);
        }
    }

    if (flag) {
        LocalArrayGuard localArr;
        CollectConstrainedBodies_FromChainEnd(hkpObj, &localArr.arr);

        __m128 minB = kVec4_3p40282e38;
        __m128 maxB = kVec4_Neg3p40282e38;

        for (int i = 0; i < localArr.arr.size; ++i) {
            char* w = (char*)owner->GetUserData();
            WorldLockGuard lock2(w);
            __m128 bounds[2];
            char* sub88 = (char*)owner->broadPhase;
            char* item = (char*)localArr.arr.data[i];
            ((void (*)(char*, char*, __m128*))(*(const hkpBroadPhase_vtbl**)sub88)->getAabb)(sub88, item + 0x44, bounds);
            minB = _mm_min_ps(_mm_min_ps(minB, bounds[1]), bounds[0]);
            maxB = _mm_max_ps(_mm_max_ps(maxB, bounds[1]), bounds[0]);
        }

        __m128 minB_mem = minB;
        __m128 maxB_mem = maxB;
        float adjZ = (((float*)&maxB_mem)[2] - ((float*)&minB_mem)[2]) + diffZ;

        float scaleToHavok = kFloat_0p0142875;
        for (int i = 0; i < localArr.arr.size; ++i) {
            Struct_140401e60_item* item = (Struct_140401e60_item*)localArr.arr.data[i];
            bhkRigidBody* rb = (bhkRigidBody*)(item ? item->rigidBody : nullptr);
            if (((char*)refObj) != (char*)rb) {
                int32_t sz = outList->size;
                if (sz == (outList->capAndFlags & 0x3fffffff)) {
                    hkArrayUtil_reserveMore(&hkContainerHeapAllocator_s_alloc, outList, 8);
                    sz = outList->size;
                    item = (Struct_140401e60_item*)localArr.arr.data[i];
                }
                outList->data[sz] = item;
                outList->size++;
            }

            char tmpBuf[16];
            __m128* vposPtr = (__m128*)rb->GetPosition(tmpBuf);
            __m128 vpos = _mm_loadu_ps((const float*)vposPtr);
            __m128 vx = _mm_shuffle_ps(vpos, vpos, 0x00);
            __m128 vy = _mm_shuffle_ps(vpos, vpos, 0x55);
            __m128 vz = _mm_shuffle_ps(vpos, vpos, 0xaa);

            float newPos[4];
            newPos[0] = ((_mm_cvtss_f32(vx) * scaleToGame) + diffX) * scaleToHavok;
            newPos[1] = ((_mm_cvtss_f32(vy) * scaleToGame) + diffY) * scaleToHavok;
            newPos[2] = ((_mm_cvtss_f32(vz) * scaleToGame) + adjZ) * scaleToHavok;
            newPos[3] = 0.0f;

            rb->SetPosition(newPos);
            rb->SetLinearVelocity(&g_LoadedAreaBound_WarpBody_data);
            rb->SetAngularVelocity(&kVec4_Zero_copy2);
        }

        Actor* target = (Actor*)((obj66 && obj66->formType == 0x3e) ? obj66 : nullptr);
        RefGuard refG;
        if (target && ((unsigned char (*)(char*, char**))Actor_GetRagdollPenetrationUtil)((char*)target, &refG.p)) {
            // retail: rsi = obj66 is read from its slot BEFORE sub_140690be0 writes its out value into that slot
            // ([rsp+0x60]); the vcall goes through rsi. Ours re-read obj66 after the write -> vcall through a
            // handle (crash sub_140401e60+0x4d7, 11-10).
            TESObjectREFR* obj = (TESObjectREFR*)obj66;
            unsigned int outSlot[2];
            unsigned int val = *target->GetCollisionFilter(outSlot);
            BSFadeNode* fadeNode = (BSFadeNode*)(((long long (*)(char*))(*(TESObjectREFR_vtbl**)obj)->Get3D2)((char*)obj));
            bhkRagdollPenetrationUtil_Initialize((long long)refG.p, fadeNode, val);
        }
    } else {
        alignas(16) float boundsInfo[8];  // two hkVector4 (16-byte aligned as in retail)
        bhkRigidBody_GetAabbLocal(refObj, boundsInfo);
        __m128 extentZ = _mm_set_ss(boundsInfo[2] * scaleToGame);
        extentZ = _mm_and_ps(extentZ, kMask_AllA);
        float extentOffset = boundsInfo[6] * scaleToGame;
        posOut[2] = posOut[2] + (_mm_cvtss_f32(extentZ) + extentOffset);

        float scaleToHavok = kFloat_0p0142875;
        float newPos[4];
        newPos[0] = posOut[0] * scaleToHavok;
        newPos[1] = posOut[1] * scaleToHavok;
        newPos[2] = posOut[2] * scaleToHavok;
        newPos[3] = 0.0f;

        refObj->SetPosition(newPos);
        refObj->SetLinearVelocity(&g_LoadedAreaBound_WarpBody_data);
    }
}
