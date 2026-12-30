// name: FindNearestRefCandidate  // src: GUESS (confidence: medium) (nearest-candidate search over a handle array)
// Nearest-candidate search over a handle array plus the global candidate; updates the best-ref slot with refcounted swaps.
#include "types/TESObjectREFR.h"
#include "types/NiRefObject.h"
#include "types/BSHandleRefObject.h"
#include "types/ProcessLists.h"
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14078b1f0_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14078b1f0_p {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: GUESS (medium)
};
}

namespace {
// Struct_14078b1f0_DAT_143230778: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14078b1f0_DAT_143230778 {
    unsigned char _pad_0[0x28];
    unsigned char refCount[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14078b1f0_DAT_143230778) == 0x30, "Struct_14078b1f0_DAT_143230778 layout");
}

namespace {
// Struct_14078b1f0_bestRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14078b1f0_bestRef {
    float distanceSquared;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* refSlot;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_14078b1f0_bestRef) == 0x10, "Struct_14078b1f0_bestRef layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0: BSPointerHandle::get
extern "C" PlayerCharacter* DAT_143230778;

namespace {
// Drops one reference; frees via the object's vtable slot 1 when the count hits zero.
__forceinline void release_obj(TESObjectREFR* base) {
    long m1 = -1;
    long old = _InterlockedExchangeAdd((volatile long*)&((TESObjectREFR*)base)->_refCount, m1);
    if (((old - 1) & 0x3FF) == 0)
        ((NiRefObject*)(&static_cast<BSHandleRefObject&>(*base)))->DeleteThis();
}

// Scope guard that releases the held reference on exit.
struct Hold {
    char* p;
    Hold() : p(0) {}
    ~Hold() {
        if (p) release_obj((TESObjectREFR*)p);
    }
};
}

extern "C" long long sub_14078b1f0(ProcessLists* handleList /* src: GUESS (medium) */, float* searchPos /* src: GUESS (medium) */, float searchRadius /* src: GUESS (medium) */, Struct_14078b1f0_bestRef* bestRef /* src: GUESS (medium) */, char ignoreHeight /* src: GUESS (medium) */) {
    unsigned index = 0;  // src: GUESS (high)
    char skipZ = ignoreHeight;  // src: GUESS (medium) (nonzero skips the height term)
    for (; index < handleList->highActorHandles.size; ++index) {
        Hold h;
        BSPointerHandleManagerInterface_GetSmartPointer_676c0((unsigned*)handleList->highActorHandles.data + index, &h.p);
        float* cand = (float*)h.p;  // src: GUESS (medium)
        if (h.p) {
            float dx = ((TESObjectREFR*)cand)->data.location.x - searchPos[0];
            float dy = ((TESObjectREFR*)cand)->data.location.y - searchPos[1];
            float distSq = dx * dx + dy * dy;  // src: GUESS (medium)
            if (!skipZ) {
                float dz = ((TESObjectREFR*)cand)->data.location.z - searchPos[2];
                distSq = distSq + dz * dz;
            }
            if (distSq < searchRadius * searchRadius && distSq < bestRef->distanceSquared) {
                bestRef->distanceSquared = distSq;
                char** slot = (char**)bestRef->refSlot;  // src: GUESS (medium)
                char* old = *slot;
                if (old != h.p) {
                    _InterlockedIncrement((volatile long*)&((Struct_14078b1f0_p*)h.p)->refCount[0]);
                    *slot = h.p;
                    if (old)
                        release_obj((TESObjectREFR*)old);
                }
            }
        }
    }
    PlayerCharacter* result = g_pPlayer;  // src: GUESS (medium)
    float dx = g_pPlayer->data.location.x - searchPos[0];
    float dy = g_pPlayer->data.location.y - searchPos[1];
    float playerDistSq = dx * dx + dy * dy;  // src: GUESS (medium)
    if (!skipZ) {
        float dz = g_pPlayer->data.location.z - searchPos[2];
        playerDistSq = playerDistSq + dz * dz;
    }
    if (playerDistSq < searchRadius * searchRadius) {
        PlayerCharacter* playerRef = g_pPlayer;  // src: GUESS (medium)
        if (g_pPlayer)
            _InterlockedIncrement((volatile long*)((Struct_14078b1f0_DAT_143230778*)g_pPlayer)->refCount);
        result = playerRef;
        if (playerDistSq < bestRef->distanceSquared) {
            bestRef->distanceSquared = playerDistSq;
            char** slot = (char**)bestRef->refSlot;  // src: GUESS (medium)
            char* oldRef = *slot;  // src: GUESS (medium)
            if (oldRef != (char*)result) {
                if (result) {
                    _InterlockedIncrement((volatile long*)&result->_refCount);
                    result = playerRef;
                }
                *slot = (char*)result;
                if (oldRef)
                    release_obj((TESObjectREFR*)oldRef);
                result = playerRef;
            }
        }
        if (result) {
            if ((_InterlockedDecrement((volatile long*)&result->_refCount) & 0x3FF) == 0)
                return ((long long (*)(char*))(*(const BSHandleRefObject_vtbl**)&static_cast<BSHandleRefObject&>(*result))->DeleteThis)((char*)&static_cast<BSHandleRefObject&>(*result));
        }
    }
    return (long long)result;
}
