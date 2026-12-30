// name: ProcessClosestRefCandidate  // src: GUESS (confidence: low) (distance-squared test against best-hit record slots, updates best ref at +0x10/+0x20, returns contin)
// sub_140314630: sphere/distance query over cached entries; updates best-hit record at a1 (+0xC/+0x10 or +0x18/+0x20).
#include "types/NiRefObject.h"
#include "types/ProcessLists.h"
#include "types/Actor.h"
#include "types/TESObjectREFR.h"
#include <intrin.h>
#include "global_names.h"  // global names
struct TES;
struct TESForm;
struct TESObjectREFR;

namespace {
// Struct_140314630_DAT_14331c458: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140314630_DAT_14331c458 {
    float x;                        // 00  src: GUESS (medium)
    float y;                        // 04  src: GUESS (medium)
    float z;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140314630_DAT_14331c458) == 0xC, "Struct_140314630_DAT_14331c458 layout");
}

struct TESObjectCELL;
namespace {
// Struct_140314630_best: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140314630_best {
    float posX;                        // 00  src: GUESS (medium)
    float posY;                        // 04  src: GUESS (medium)
    float posZ;                        // 08  src: GUESS (medium)
    float nearestDistSq;                        // 0C  src: GUESS (medium)
    void* nearestRef;                        // 10  src: GUESS (medium)
    float markerDistSq;                        // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
    void* markerRef;                        // 20  src: GUESS (medium)
    char checkLanding;                         // 28  src: GUESS (medium)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140314630_best) == 0x30, "Struct_140314630_best layout");
}

extern "C" unsigned char TES_IsCellLoaded(TES*, TESObjectCELL* obj, unsigned char flag);  // 1401a2200
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_676c0(void* handle, void* out);  // 1402676c0
extern "C" unsigned char TESObjectREFR_IsDragonCrashMarker(TESObjectREFR* self);  // 1402e66e0
extern "C" float TESObjectREFR_GetDistanceSqFromPoint(TESObjectREFR* a, void* b);  // 1402f40e0
extern "C" bool PlayerCharacter_IsValidMountLandingSpot(TESForm* self, void* ref, void* pos);  // 14075d8a0

extern "C" long long DAT_1432303b8;
extern "C" char* DAT_143230778;
extern "C" ProcessLists* DAT_14219e570;
extern "C" char DAT_14331c458[];
extern "C" float DAT_14207bdf8;

namespace {
struct RefHold {
    char* p;
    RefHold() : p(0) {}
    ~RefHold() {
        if (p) {
            long old = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((old - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
}

// best: caller's best-hit record; ref: entry under test (src: GUESS (medium))
extern "C" char sub_140314630(Struct_140314630_best* best /* src: GUESS (medium) */, TESObjectREFR* ref /* src: GUESS (medium) */) {
    float dx = ref->data.location.x - best->posX;  // src: GUESS (medium)
    float dy = ref->data.location.y - best->posY;  // src: GUESS (medium)
    float dz = ref->data.location.z - best->posZ;  // src: GUESS (medium)
    float distSq = dx * dx + dy * dy + dz * dz;  // src: GUESS (medium)
    unsigned char flag = TESObjectREFR_IsDragonCrashMarker(ref);  // src: GUESS (low)
    float radiusSq;  // src: GUESS (medium)
    if (flag)
        radiusSq = best->markerDistSq;
    else
        radiusSq = best->nearestDistSq;
    if (distSq >= radiusSq)
        return 1;
    if (best->checkLanding) {
        float pos[3];  // src: GUESS (medium)
        pos[0] = ((Struct_140314630_DAT_14331c458*)NiPoint3_ZERO)->x;
        pos[1] = ((Struct_140314630_DAT_14331c458*)NiPoint3_ZERO)->y;
        pos[2] = ((Struct_140314630_DAT_14331c458*)NiPoint3_ZERO)->z;
        if (!PlayerCharacter_IsValidMountLandingSpot((TESForm*)g_pPlayer, ref, pos))
            return 1;
    }
    if (TES_IsCellLoaded((TES*)g_tes, (TESObjectCELL*)(*(char**)&ref->parentCell), 1)) {
        ProcessLists* cache = ProcessLists_pInstance;  // src: GUESS (medium)
        unsigned index = 0;  // src: GUESS (medium)
        if (cache->highActorHandles.size > 0) {
            for (;;) {
                char* entries = (char*)cache->highActorHandles.data;  // src: GUESS (medium)
                char* hitRef = 0;  // src: GUESS (medium)
                BSPointerHandleManagerInterface_GetSmartPointer_676c0(entries + 4 * index, &hitRef);
                RefHold holder;  // src: GUESS (medium)
                holder.p = hitRef;
                Actor* candidate = (Actor*)hitRef;  // src: GUESS (medium)
                if (candidate) {
                    float margin = fDragonLandingZoneClearRadius;  // src: GUESS (medium)
                    float candRadius = candidate->GetBoundRadius();  // src: GUESS (medium)
                    if (TESObjectREFR_GetDistanceSqFromPoint(candidate, &ref->data.location) < (candRadius + margin) * (candRadius + margin))
                        return 1;
                }
                index = index + 1;
                if (index >= cache->highActorHandles.size)
                    break;
            }
        }
    }
    if (!flag) {
        best->nearestDistSq = distSq;
        best->nearestRef = ref;
        return 1;
    }
    char result = 1;  // src: GUESS (low)
    if (!((((unsigned char)*(char*)&ref->inGameFormFlags) >> 4) & 1)) {
        best->markerDistSq = distSq;
        best->markerRef = ref;
    }
    return result;
}
