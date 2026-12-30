// name: hkbSenseHandleModifier::senseHandle  // src: GUESS (confidence: medium) (collects nearby bodies or characters by the sensing mode and keeps the closest local frame; modify calls it)
// sub_140b17fc0: selects candidate objects by mode, performs raycast or distance check, and caches target data.
#include "types/hkpRigidBody.h"
#include "types/hkbSenseHandleModifier.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/hkpWorld.h"

namespace {
// Struct_140b17fc0_a5: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b17fc0_a5 {
    unsigned char _pad_0[0xD0];
    char* collisionFilter;  // D0  src: GUESS (medium)
};
}

namespace {
// Struct_140b17fc0_xD0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b17fc0_xD0 {
    unsigned char _pad_0[0x38];
    int filterType;  // 38  src: GUESS (medium)
};
}

namespace {
// Struct_140b17fc0_item_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_item_2 {
    unsigned char _pad_0[0x170];
    unsigned char transform[0x8];  // 170  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17fc0_item_2) == 0x178, "Struct_140b17fc0_item_2 layout");
}

namespace {
// Struct_140b17fc0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_vtbl {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b17fc0_vtbl) == 0x38, "Struct_140b17fc0_vtbl layout");
}

namespace {
// Struct_140b17fc0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_ctx {
    unsigned char _pad_0[0xD0];
    void* collisionFilter;  // D0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17fc0_ctx) == 0xD8, "Struct_140b17fc0_ctx layout");
}

namespace {
// Struct_140b17fc0_res: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_res {
    unsigned char _pad_0[0x10];
    void* list;                        // 10  src: GUESS (low)
    int count;                          // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_140b17fc0_res) == 0x20, "Struct_140b17fc0_res layout");
}

namespace {
// Struct_140b17fc0_p1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_p1 {
    unsigned char _pad_0[0x18];
    void* rigidBody;                        // 18  src: GUESS (medium)
    char* handleSub;                        // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140b17fc0_p1) == 0x28, "Struct_140b17fc0_p1 layout");
}

namespace {
// Struct_140b17fc0_item: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b17fc0_item {
    unsigned char _pad_0[0x1A0];
    unsigned char position[0x110];        // 1A0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* localFrame;                       // 2B0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b17fc0_item) == 0x2B8, "Struct_140b17fc0_item layout");
}

namespace {
// Struct_140b17fc0_p2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b17fc0_p2 {
    unsigned char _pad_0[0x30];
    char* ragdollRef;  // 30  src: GUESS (low)
};
static_assert(sizeof(Struct_140b17fc0_p2) == 0x38, "Struct_140b17fc0_p2 layout");
}

extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" unsigned long long hkString_strLen(const char* s);  // 140aa5a90
extern "C" void hkVector4_setTransformedInversePos(__m128* out, const __m128* M, const __m128* v);  // 140aa7200
extern "C" unsigned long long hkbRagdollDriver_getRagdoll(char* a);  // 140ac6cb0
extern "C" char* hkbContext_getWorld(void* self);  // 140acae70
extern "C" void hkbSenseHandleModifier_filterCandidates(void* a1, void* candidates, unsigned infoA, void* results);  // 140b18c60
extern "C" void hkbClosestLocalFrameCollector_ctor(void* self, const char* frameName);  // 140b279a0
extern "C" void hkbClosestLocalFrameCollector_setRigidBody(void* self, void* a2);  // 140b27b50
extern "C" void hkbClosestLocalFrameCollector_setMinimumDistance(char* a, float b);  // 140b27b90
extern "C" __int64 hkpWorld_lock(__int64 self);  // 140b58b50
extern "C" void hkpWorld_unlock(char* a);  // 140b58b80

extern "C" float DAT_141867468;
extern "C" void* DAT_1420bce08;

namespace {
struct ArrayBuf {
    void** data;
    int size;
    int capAndFlags;
};

struct QueryStruct {
    char pad0[0x20];
    void* f20;
    void* f28;
    void* f30;
    uint16_t f38;
    uint16_t pad3a[3];
    float f40;
    char pad44[0x4C];
};

struct PropEntry {
    int id;
    int pad;
    void* val;
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140b17fc0(hkbSenseHandleModifier* modifier /* src: GUESS (medium) */, const __m128* sensorPos /* src: GUESS (medium) */, float minDist /* src: GUESS (medium) */, float maxDist /* src: GUESS (medium) */, void** context /* src: GUESS (medium) */) {
    int count = 0;
    void** list = nullptr;
    int mode = (signed char)modifier->sensingMode;

    ArrayBuf arr;
    arr.data = nullptr;
    arr.size = 0;
    arr.capAndFlags = 0x80000000;

    switch (mode) {
    case 0: {
        void* obj = *context;
        Struct_140b17fc0_vtbl* vtbl = (Struct_140b17fc0_vtbl*)*(void**)obj;
        char* ctx = hkbContext_getWorld(context);
        (*(void(__fastcall**)(void*, const __m128*, float, char*, ArrayBuf*, unsigned int, bool, bool))vtbl->unk18)(
            obj, sensorPos, maxDist, ctx, &arr, modifier->collisionFilterInfo, false, false);
        list = arr.data;
        count = arr.size;
        break;
    }
    case 1: {
        void* obj = *context;
        Struct_140b17fc0_vtbl* vtbl = (Struct_140b17fc0_vtbl*)*(void**)obj;
        char* ctx = hkbContext_getWorld(context);
        (*(void(__fastcall**)(void*, const __m128*, float, char*, ArrayBuf*, unsigned int, bool, bool))vtbl->unk18)(
            obj, sensorPos, maxDist, ctx, &arr, modifier->collisionFilterInfo, true, false);
        list = arr.data;
        count = arr.size;
        break;
    }
    case 2: {
        void* obj = *context;
        Struct_140b17fc0_vtbl* vtbl = (Struct_140b17fc0_vtbl*)*(void**)obj;
        char* ctx = hkbContext_getWorld(context);
        (*(void(__fastcall**)(void*, const __m128*, float, char*, ArrayBuf*, unsigned int, bool, bool))vtbl->unk18)(
            obj, sensorPos, maxDist, ctx, &arr, modifier->collisionFilterInfo, true, true);
        list = arr.data;
        count = arr.size;
        break;
    }
    case 3: {
        char* p = *((char**)*context + 6);
        if (!p)
            break;
        Struct_140b17fc0_res* res = (Struct_140b17fc0_res*)hkbRagdollDriver_getRagdoll(p);
        if (!res)
            break;
        if (*(void**)&((hkpWorld*)(hkbContext_getWorld(context)))->collisionFilter != nullptr &&
            ((Struct_140b17fc0_xD0*)(((Struct_140b17fc0_a5*)(hkbContext_getWorld(context)))->collisionFilter))->filterType == 2) {
            Struct_140b17fc0_ctx* ctx = (Struct_140b17fc0_ctx*)hkbContext_getWorld(context);
            hkbSenseHandleModifier_filterCandidates(ctx->collisionFilter, res, modifier->collisionFilterInfo, &arr);
            list = arr.data;
            count = arr.size;
        } else {
            list = (void**)res->list;
            count = res->count;
        }
        break;
    }
    case 4: {
        Struct_140b17fc0_p1* handleRec = (Struct_140b17fc0_p1*)modifier->handleIn;
        if (!handleRec)
            break;
        Struct_140b17fc0_p2* handleSub = (Struct_140b17fc0_p2*)handleRec->handleSub;
        if (!handleSub)
            break;
        char* ragdollRef = handleSub->ragdollRef;
        if (!ragdollRef)
            break;
        Struct_140b17fc0_res* res = (Struct_140b17fc0_res*)hkbRagdollDriver_getRagdoll(ragdollRef);
        if (!res)
            break;
        if (*(void**)&((hkpWorld*)(hkbContext_getWorld(context)))->collisionFilter != nullptr &&
            ((Struct_140b17fc0_xD0*)(((Struct_140b17fc0_a5*)(hkbContext_getWorld(context)))->collisionFilter))->filterType == 2) {
            Struct_140b17fc0_ctx* ctx = (Struct_140b17fc0_ctx*)hkbContext_getWorld(context);
            hkbSenseHandleModifier_filterCandidates(ctx->collisionFilter, res, modifier->collisionFilterInfo, &arr);
            list = arr.data;
            count = arr.size;
        } else {
            list = (void**)res->list;
            count = res->count;
        }
        break;
    }
    case 5: {
        Struct_140b17fc0_p1* handleRec = (Struct_140b17fc0_p1*)modifier->handleIn;
        if (handleRec && handleRec->rigidBody != nullptr) {
            list = &handleRec->rigidBody;
            count = 1;
        }
        break;
    }
    default:
        break;
    }

    intptr_t n = count;
    const char* strPtr = (const char*)((uintptr_t)modifier->localFrameName._data & ~1ULL);
    if (strPtr && (int)hkString_strLen(strPtr) > 0) {
        QueryStruct q;
        hkbClosestLocalFrameCollector_ctor(&q, (const char*)((uintptr_t)modifier->localFrameName._data & ~1ULL));
        hkbClosestLocalFrameCollector_setMinimumDistance((char*)&q, minDist);
        for (intptr_t i = 0; i < n; ++i) {
            Struct_140b17fc0_item* item = (Struct_140b17fc0_item*)list[i];
            __m128 localVec;
            hkVector4_setTransformedInversePos(&localVec, (const __m128*)((Struct_140b17fc0_item_2*)item)->transform, sensorPos);
            void* subObj = item->localFrame;
            if (subObj) {
                hkbClosestLocalFrameCollector_setRigidBody(&q, item);
                Struct_140b17fc0_vtbl* vtbl = (Struct_140b17fc0_vtbl*)*(void**)subObj;
                (*(void(__fastcall**)(void*, __m128*, float, QueryStruct*))vtbl->unk30)(
                    subObj, &localVec, maxDist, &q);
            }
        }
        if (q.f20) {
            float f = q.f40;
            *(void**)&modifier->handle.frame = q.f20;
            *(void**)&modifier->handle.rigidBody = q.f28;
            *(void**)&modifier->handle.character = q.f30;
            modifier->handle.animationBoneIndex = q.f38;
            modifier->distanceOut = f;
        }
    } else {
        float bestDist = kFloat_3p40282e38;
        void* bestItem = nullptr;
        intptr_t idx = 0;
        if (count > 0) {
            __m128 targetPos = *sensorPos;
            do {
                Struct_140b17fc0_item* item = (Struct_140b17fc0_item*)list[idx];
                __m128 diff = _mm_sub_ps(targetPos, *(__m128*)item->position);
                __m128 sq = _mm_mul_ps(diff, diff);
                __m128 shufY = _mm_shuffle_ps(sq, sq, 0x55);
                __m128 sumXY = _mm_add_ss(shufY, sq);
                __m128 shufZ = _mm_shuffle_ps(sq, sq, 0xAA);
                __m128 sumXYZ = _mm_add_ss(shufZ, sumXY);
                __m128 splat = _mm_shuffle_ps(sumXYZ, sumXYZ, 0x00);
                float dist = _mm_cvtss_f32(_mm_sqrt_ss(splat));
                volatile float distSpill = dist;
                float d = distSpill;
                if (d < maxDist && d < bestDist) {
                    bestDist = d;
                    bestItem = item;
                }
                ++idx;
            } while (idx < n);
            if (bestItem) {
                modifier->distanceOut = bestDist;
                *(void**)&modifier->handle.rigidBody = bestItem;
            }
        }
    }

    if (modifier->handle.rigidBody != nullptr) {
        char* ctx1 = hkbContext_getWorld(context);
        hkpWorld_lock((__int64)ctx1);
        hkpRigidBody* chosen = modifier->handle.rigidBody;
        int idx2 = 0;
        intptr_t propCount = chosen->properties.size;
        void* foundVal = nullptr;
        if (propCount > 0) {
            PropEntry* props = (PropEntry*)chosen->properties.data;
            intptr_t c = 0;
            PropEntry* cur = props;
            while (cur->id != 0x1400) {
                ++idx2;
                ++c;
                ++cur;
                if (c >= propCount)
                    goto not_found;
            }
            foundVal = props[idx2].val;
        }
    not_found:
        char* ctx2 = hkbContext_getWorld(context);
        hkpWorld_unlock(ctx2);
        *(void**)&modifier->handle.character = foundVal;
    }

    int cap = arr.capAndFlags;
    arr.size = 0;
    if (cap >= 0) {
        void* alloc = &hkContainerHeapAllocator_s_alloc;
        Struct_140b17fc0_vtbl* vtbl = (Struct_140b17fc0_vtbl*)hkContainerHeapAllocator_s_alloc;
        (*(void(__fastcall**)(void*, void*, unsigned int))vtbl->unk20)(
            alloc, arr.data, (cap & 0x3FFFFFFF) << 3);
    }
}
