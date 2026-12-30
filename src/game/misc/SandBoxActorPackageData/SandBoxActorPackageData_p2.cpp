// SandBoxActorPackageData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SandBoxActorPackageData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with SandBoxActorPackageData.cpp.
#include <stdint.h>
#include "types/SandBoxActorPackageData.h"
#include "types/AIProcess.h"
#include "types/NiRefObject.h"
#include "types/PackageLocation.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include <intrin.h>
#include "types/TESPackage.h"
#include "types/TESObjectCELL.h"
#include "types/TESBoundObject.h"
#include "types/BaseExtraList.h"
#include "types/TESWorldSpace.h"
#include <math.h>
#include <stddef.h>
#include "field_vcall_ref_lock_dyn_cast.h"
#include "ref28_spin_guards.h"
#include "mem_tag_vcall_ref_rwlock_guards.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/ExtraDataList.h"
#include <float.h>
#include <stdlib.h>
#include "crt_static_once.h"
#include "ref_handle.h"
#include "types/TESFurniture.h"
#include "types/NiAVObject.h"
#include "types/BSFurnitureMarkerNode.h"
#include "types/BGSSaveGameBuffer.h"
#include "types/TESForm.h"
#include "types/BGSKeyword.h"
#include "types/Struct_140464650.h"
#include "ni_point_copy.h"

namespace {
// Struct_1407bd8d0_ob: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bd8d0_ob {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407bd8d0_ob) == 0x78, "Struct_1407bd8d0_ob layout");
}

namespace {
// Struct_1407bdce0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bdce0_obj {
    unsigned char _pad_0[0x70];
    unsigned char extraList[0x8];  // 70  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of TESObjectREFR)
};
static_assert(sizeof(Struct_1407bdce0_obj) == 0x78, "Struct_1407bdce0_obj layout");
}

namespace {
// Struct_1407bda30_v17: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bda30_v17 {
    unsigned char _pad_0[0xC8];
    unsigned int stateFlags;  // C8  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bda30_v17) == 0xCC, "Struct_1407bda30_v17 layout");
}
struct TESDataHandler;
extern "C" char* DAT_1421a05d0;
extern "C" float DAT_14185c194;
extern "C" float DAT_1418cf9d8;
extern "C" float DAT_1417ed6a8;
struct Struct_14017be10;
struct Struct_140645ef0;
extern "C" unsigned int Calendar_GetMidnightsPassed(char* a);  // 1406460a0
extern "C" float Calendar_GetHour(const Struct_140645ef0* self);  // 140645fe0
extern "C" void AiFormulas_ComputeRandomSandboxActivityStartAndDuration(int idx, float* out1, float* out2);  // 14041da40
#define F_(T, p, o) (*(T*)((char*)(p) + (o)))
extern "C" void* AIProcess_GetGenericLocation(void*, void*);  // 1406ea950
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(unsigned* handle, Struct_14017be10* out);  // 14017ebe0
extern "C" int PackageLocation_GetLocType(void*);  // 1404a3480
struct BGSKeyword;
extern "C" unsigned* CreateRefHandle(unsigned* outHandle, TESObjectREFR* refr);  // 14017e640
extern "C" void* ExtraDataList_GetPatrolRefData(BaseExtraList* self);  // 14016d980
extern "C" char* TESObjectREFR_GetLinkedRef(void*, int);  // 140302050
extern "C" unsigned DAT_14219e55c;
extern "C" unsigned DAT_143275610;
namespace {
struct Ref {
    char* p;
    __forceinline Ref(void* src) : p(0) { BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)src, (Struct_14017be10*)&p); }
    __forceinline ~Ref() {
        if (p) {
            char* o = p + 0x20;
            if ((_InterlockedDecrement((volatile long*)(o + 8)) & 0x3ff) == 0) ((NiRefObject*)o)->DeleteThis();
        }
    }
};
}
extern "C" float TESObjectREFR_GetModelBoundSize(char* a);  // 1402eeba0
extern "C" float AiFormulas_ComputeRandomSandboxSubProcessDuration(float a1, unsigned int a2);  // 14041dae0
extern "C" unsigned int Actor_GetActorBaseEnergyLevel(TESObjectREFR* self);  // 140679c80
extern "C" void* Actor_GetCurrentPackage_a15c0(char* a);  // 1406a15c0
extern "C" float DAT_1417e2820;
extern "C" float DAT_1417ed698;
extern "C" __m128 DAT_1417ed6c0;
extern "C" float DAT_141b5be8c;
extern "C" float DAT_141b5bf00;
extern "C" float DAT_141b5bffc;
extern "C" float DAT_1420a0280;
extern "C" void* DAT_1431df268;
extern "C" void* DAT_1431df270;
namespace {

struct RefGuard_1407bda30 {
    char* p;
    __forceinline RefGuard_1407bda30(unsigned* handle) : p(nullptr) {
        BSPointerHandleManagerInterface_GetSmartPointer(handle, (Struct_14017be10*)&p);
    }
    __forceinline ~RefGuard_1407bda30() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if ((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) {
                return;
            }
            char* bsRef = p + 0x20;
            ((NiRefObject*)bsRef)->DeleteThis();
        }
    }
};

__forceinline float AbsFloat(float x) {
    return _mm_cvtss_f32(_mm_and_ps(_mm_set_ss(x), kMask_AllA));
}

}
BSA33_DEFINE_REFG20()
extern "C" void SandBoxActorPackageData_PickProcedure(void*, void*, void*);  // 1407bdea0
namespace {
struct Look : Ref28 {  // src: GUESS (medium) handle wrapper around BSPointerHandle lookup
    __forceinline Look(char* h) : Ref28(0) { BSPointerHandleManagerInterface_GetSmartPointer((unsigned*)h, (Struct_14017be10*)&p); }
};
}
extern "C" char TESDataHandler_GetClearingData(void*);  // 1401c2280
extern "C" void TESObjectREFR_SetMarkerReserved(void*, unsigned, long long, int, char);  // 1402ff520
extern "C" TESDataHandler* DAT_14219ded8;
using refhandle::ReferencePointer;
namespace {

// Struct_1407bdea0_place: one place the sandbox may use; src: SHAPE
struct Struct_1407bdea0_place {
    unsigned int handle;                // 00  // src: GUESS (high) (a reference)
    int activity;                       // 04  // src: GUESS (high) (index of the weights below)
    int multiplier;                     // 08  // src: GUESS (medium)
    int weight;                         // 0C  // src: GUESS (high) (the chance of this place in the last pick)
};
static_assert(sizeof(Struct_1407bdea0_place) == 0x10, "Struct_1407bdea0_place layout");

constexpr int kActivityCount = 7;  // src: GUESS (high) (seven counters at 6C)

// Struct_1407bdea0_data: SandBoxActorPackageData as this function uses it; src: SHAPE
struct Struct_1407bdea0_data {
    unsigned char _pad_00[0xC];
    int activity;                       // 0C  // src: GUESS (high) (of the chosen place; -1 for none)
    float activityValue;                // 10  // src: GUESS (low)
    unsigned int targetHandle;          // 14  // src: GUESS (medium) (the package's target, the centre of the search)
    float lastChoiceHour;               // 18  // src: GUESS (medium)
    float scheduleHours;                // 1C  // src: GUESS (medium) (from the package's schedule, else 24)
    unsigned char _pad_20[8];
    clib::BSTArray<Struct_1407bdea0_place> places;  // 28  // src: GUESS (high)
    unsigned int nextRescanTime;                    // 40  // src: GUESS (high) (appTimer, ms)
    bool unk44;                                     // 44
    bool unk45;                                     // 45
    bool unk46;                                     // 46
    bool unk47;                                     // 47
    unsigned char _pad_48[4];
    unsigned int currentHandle;         // 4C  // src: GUESS (high) (the place in use)
    unsigned char currentMarker;        // 50  // src: GUESS (medium) (its furniture marker, 0x7F for none)
    unsigned char _pad_51[3];
    unsigned int previousHandle;              // 54  // src: GUESS (high) (not chosen twice in a row)
    unsigned int previousUntil;               // 58  // src: GUESS (medium)
    unsigned int slotDay;                     // 5C  // src: GUESS (high)
    float slotStart;                          // 60  // src: GUESS (high) (hour)
    float slotDuration;                       // 64  // src: GUESS (high) (hours)
    int slot;                                 // 68  // src: GUESS (high) (part of the day, -1 for none yet)
    unsigned char sinceUsed[kActivityCount];  // 6C  // src: GUESS (medium) (picks since an activity was last chosen)
};
static_assert(offsetof(Struct_1407bdea0_data, places) == 0x28 && offsetof(Struct_1407bdea0_data, currentHandle) == 0x4C, "Struct_1407bdea0_data layout");
static_assert(offsetof(Struct_1407bdea0_data, slot) == 0x68 && offsetof(Struct_1407bdea0_data, sinceUsed) == 0x6C, "Struct_1407bdea0_data layout");

constexpr int kSlotCount = 4;  // src: GUESS (high) (sub_14041da40 is asked for 0..3)
constexpr int kForcedWeight = 10;  // src: GUESS (medium)
constexpr unsigned char kNoMarker = 0x7F;  // src: GUESS (medium)
constexpr unsigned char kMaxCount = 0xFF;  // src: GUESS (high)
constexpr float kHoursPerDay = 24.0f;  // src: GUESS (high)
constexpr float kMillisecondsPerSecond = 1000.0f;

// A comparison with zero as retail makes it (ucomiss and jnz): a NaN counts as zero.
__forceinline bool IsZero(float value) { return !(value < 0.0f) && !(value > 0.0f); }

}
extern "C" float DAT_1420a0940;
extern "C" float DAT_1420a0928;
extern "C" float DAT_1420a08b0;
extern "C" int DAT_1420b8a90[kSlotCount];
extern "C" int DAT_14219f1dc;
extern "C" char DAT_14219e810[];
extern "C" void AtExit_SharedRandomGenerator();  // 14173f640
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(const unsigned int* handle, ReferencePointer* reference);  // 14017ed00
extern "C" bool TESObjectREFR_HasFreeMarker(TESObjectREFR* place, bool unk);  // 1402ff6d0
extern "C" int TESObjectREFR_GetFirstFreeMarkerIndex(TESObjectREFR* place, Actor* actor, bool unk);  // 1402ff700
extern "C" const clib::NiPoint3* TESPackage_GetLocationCoord(TESPackage* package, clib::NiPoint3* buffer, Actor* actor);  // 14049a190
extern "C" TESObjectCELL* TESPackage_GetLocationCell(TESPackage* package, Actor* actor);  // 140499f50
extern "C" bool SandBoxActorPackageData_IsActivityActive(Struct_1407bdea0_data* data);  // 1407bebc0
extern "C" void SandBoxActorPackageData_ReleaseTargetObject(Struct_1407bdea0_data* data);  // 1407bfc40
extern "C" void SandBoxActorPackageData_ScanWorld(Struct_1407bdea0_data* data, Actor* actor);  // 1407bfcf0
extern "C" void MersenneTwister_ctor(void* random);  // 140ce4400
extern "C" unsigned int BSRandom_UnsignedInt(void* random, unsigned int below);  // 140ce44e0
// 140ce44e0: a number below the given one
namespace {

// Keeps the part of the day: once the current one is over, the one that starts next (or is going on) becomes current.
__forceinline void UpdateSlot(Struct_1407bdea0_data* data) {
    const unsigned int today = ((unsigned int (*)(void* calendar))Calendar_GetMidnightsPassed)((*(void**)&Calendar_pInstance));
    const float now = ((float (*)(void* calendar))Calendar_GetHour)((*(void**)&Calendar_pInstance));
    bool slotIsOver = false;  // src: GUESS (high) (today, after its end)
    if (data->slot != -1) {
        unsigned int endDay = data->slotDay;  // src: GUESS (high)
        float end = data->slotDuration + data->slotStart;  // src: GUESS (high)
        for (; end >= kHoursPerDay; ++endDay)
            end -= kHoursPerDay;
        if (today == endDay) {
            if (now < end)
                return;
            slotIsOver = true;
        } else if (today < endDay) {
            return;
        }
    }

    const unsigned int day = ((unsigned int (*)(void* calendar))Calendar_GetMidnightsPassed)((*(void**)&Calendar_pInstance));  // src: GUESS (high)
    const float hour = ((float (*)(void* calendar))Calendar_GetHour)((*(void**)&Calendar_pInstance));  // src: GUESS (high)
    float bestWait = FLT_MAX;  // src: GUESS (high)
    float bestStart = FLT_MAX;  // src: GUESS (high)
    float bestDuration = FLT_MAX;  // src: GUESS (high)
    float start = FLT_MAX;  // src: GUESS (high)
    float duration = FLT_MAX;  // src: GUESS (high)
    unsigned int bestDay = 0;  // src: GUESS (high)
    int bestSlot = -2;  // src: GUESS (high)
    bool found = false;  // src: GUESS (high)
    for (int slot = 0; slot < kSlotCount; ++slot) {
        AiFormulas_ComputeRandomSandboxActivityStartAndDuration(slot, &start, &duration);
        const bool endedToday = hour >= duration + start;  // src: GUESS (high)
        if (slotIsOver && !endedToday && slot == data->slot)
            continue;
        // hours until it starts, tomorrow if it has ended today
        const float wait = (endedToday ? start + kHoursPerDay : start) - hour;  // src: GUESS (high)
        const bool started = !(wait > 0.0f);  // src: GUESS (high) (a NaN counts as started, as in retail)
        if (!started && wait >= bestWait)
            continue;
        bestWait = wait;
        bestSlot = slot;
        bestStart = start;
        bestDay = endedToday ? day + 1 : day;
        bestDuration = duration;
        found = true;
        if (started)
            break;
    }
    if (found) {
        data->slot = bestSlot;
        data->slotStart = bestStart;
        data->slotDay = bestDay;
        data->slotDuration = bestDuration;
    }
}

// The chance of each activity: a part of the day may ask for one activity only.
__forceinline void GetActivityWeights(Struct_1407bdea0_data* data, int* weights) {
    if (SandBoxActorPackageData_IsActivityActive(data) && data->slot != -1) {
        const int slot = data->slot;  // src: GUESS (high)
        bool onlyPreferred;  // src: GUESS (medium)
        if (slot == 0)
            onlyPreferred = data->unk47;
        else if ((unsigned int)(slot - 1) <= 2)
            onlyPreferred = data->unk45;
        else
            onlyPreferred = true;
        if (onlyPreferred) {
            for (int i = 0; i < kActivityCount; ++i)
                weights[i] = 0;
            weights[g_SandBoxActorPackageData_data[slot]] = kForcedWeight;
            return;
        }
    }
    weights[0] = data->sinceUsed[0];
    weights[1] = 0;
    weights[2] = data->sinceUsed[2];
    weights[3] = data->sinceUsed[3];
    weights[4] = data->sinceUsed[4];
    weights[5] = data->sinceUsed[5];
    weights[6] = data->sinceUsed[6];
    if (data->unk45)
        weights[2] += 20;
    if (!data->unk46)
        weights[2] -= 15;
}

__forceinline TESWorldSpace* WorldSpaceOf(TESObjectCELL* cell) { return cell->cellFlags & 1 ? nullptr : cell->worldSpace; }

enum class PlaceState { kUsable,
                        kUnusable,
                        kElsewhere };  // src: GUESS (high)

// The place used before, one too far away or one that can't be used weighs nothing; one in another cell or world space
// is left out with the weight it had (retail does not touch it, and the pick below still counts it).
__forceinline PlaceState CheckPlace(Struct_1407bdea0_data* data, TESObjectREFR* place, TESObjectCELL* cell, TESWorldSpace* worldSpace,
                                    const clib::NiPoint3& centre, float radiusSquared) {
    unsigned int handle;  // src: GUESS (high)
    if (*place->GetHandle(&handle) == data->previousHandle)
        return PlaceState::kUnusable;
    TESObjectCELL* placeCell = place->parentCell;  // src: GUESS (high)
    if (cell && placeCell && ((cell->cellFlags & 1) || (placeCell->cellFlags & 1))) {
        if (cell != placeCell)
            return PlaceState::kElsewhere;
    } else if (worldSpace != (placeCell ? WorldSpaceOf(placeCell) : place->GetWorldSpace())) {
        return PlaceState::kElsewhere;
    }
    const clib::NiPoint3& position = place->data.location;  // src: GUESS (high)
    const float dx = position.x - centre.x;  // src: GUESS (high)
    const float dy = position.y - centre.y;  // src: GUESS (high)
    const float dz = position.z - centre.z;  // src: GUESS (high)
    if (dx * dx + dy * dy + dz * dz > radiusSquared)
        return PlaceState::kUnusable;
    return TESObjectREFR_HasFreeMarker(place, false) ? PlaceState::kUsable : PlaceState::kUnusable;
}

}
struct Actor;
struct SandBoxActorPackageData;
struct TESObjectREFR;
struct TESPackage;
// Opaque_1407be8d0_activeRef: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1407be8d0_activeRef;
namespace {
// Struct_1407be8d0_cell: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407be8d0_cell {
    unsigned char _pad_0[0x2A];
    unsigned char preferredSpeedFlags;  // 2A  src: GUESS (low)
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1407be8d0_cell) == 0x30, "Struct_1407be8d0_cell layout");
}
extern "C" unsigned char TESObjectREFR_GetMarkerUsed(TESObjectREFR* self, unsigned int a, unsigned char flag);  // 1402ff030
extern "C" unsigned int Actor_GetAttackState(void* a);  // 14068cbc0
extern "C" bool SandBoxActorPackageData_IsActivityFinished(SandBoxActorPackageData* p, void* out);  // 1407bec60
extern "C" float DAT_141b5bec8;
namespace {
struct RefGuard_1407be8d0 {
    char* p;
    __forceinline RefGuard_1407be8d0() : p(nullptr) {}
    __forceinline ~RefGuard_1407be8d0() {
        if (p) {
            char* base = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(base + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

__forceinline bool bit_not_set(unsigned char v, int shift) {
    return ((~(v >> shift)) & 1) != 0;
}
}
namespace {
// Struct_1407bed40_ctx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407bed40_ctx {
    unsigned int ownerHandle;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* queue;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_1407bed40_ctx) == 0x10, "Struct_1407bed40_ctx layout");
}
namespace {
// Struct_1407bed40_ownerData: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407bed40_ownerData {
    unsigned char _pad_0[0x2A];
    unsigned char activityFlags;  // 2A  src: GUESS (medium)
    unsigned char _pad_2B[0x5];
};
static_assert(sizeof(Struct_1407bed40_ownerData) == 0x30, "Struct_1407bed40_ownerData layout");
}
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_8ff80(unsigned* handle, char** out);  // 14018ff80
extern "C" bool BGSIdleCollection_HasIdleForActor(char* self, void* apActor, TESObjectREFR* apTargetRef);  // 1401d81c0
extern "C" unsigned long long BSTArray_PushBack_c00f0(char* array, unsigned* elem);  // 1407c00f0
extern "C" BSFurnitureMarkerNode* BSFurnitureMarkerNode_FindBSFurnitureMarkerNode(char* self);  // 140ff13d0
extern "C" bool Actor_CanChildUseObject(char* self, TESObjectREFR* refr);  // 1406a03d0
extern "C" bool TESFurniture_CanSitOn(TESFurniture* self);  // 14026e680
extern "C" bool TESFurniture_CanSleepOn(TESFurniture* self);  // 14026e6a0
extern "C" void TESObjectREFR_SetTargeted(char* self, bool on);  // 1402e4920
namespace {

struct RefGuard_1407bed40 {
    char* p;
    __forceinline RefGuard_1407bed40() : p(nullptr) {}
    __forceinline ~RefGuard_1407bed40() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct ItemEntry {
    unsigned h;
    unsigned type;
    unsigned long long count;
};

__forceinline bool test_bit8(unsigned char v, int bit) {
    return ((unsigned char)(v >> bit) & 1) == 0;
}

}
struct TESForm;
namespace {
// Struct_1407bf320_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1407bf320_self {
    unsigned char _pad_0[0x1C];
    unsigned char unk1C[0x29];          // 1C  src: SHAPE (embedded object: address only)
    unsigned char unk45[0x1];           // 45  src: SHAPE (embedded object: address only)
    unsigned char unk46[0x1];           // 46  src: SHAPE (embedded object: address only)
    unsigned char unk47[0x1];           // 47  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1407bf320_self) == 0x48, "Struct_1407bf320_self layout");
}
struct BGSSaveGameBuffer;
extern "C" void BGSSaveGameBuffer_WriteRefHandle(BGSSaveGameBuffer* self, void* handle, unsigned int a3);  // 14017ad80
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);  // 140639b00
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);  // 140639f00
// 140639f00
namespace {

__forceinline void SaveData(BGSSaveGameBuffer* buf, const void* src, unsigned size, unsigned count, unsigned flags = 0) {
    reinterpret_cast<void(__fastcall*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned)>(BGSSaveGameBuffer_SaveDataEndian)(
        buf, src, size, count, flags);
}

struct RefGuard_1407bf320 {
    char* p;
    __forceinline RefGuard_1407bf320() : p(nullptr) {}
    __forceinline ~RefGuard_1407bf320() {
        if (p) {
            volatile long* rc = reinterpret_cast<volatile long*>(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                void* obj = p + 0x20;
                (*reinterpret_cast<void(__fastcall***)(void*)>(obj))[1](obj);
            }
        }
    }
};

struct Entry {
    unsigned int handle;
    unsigned int f4;
    unsigned int f8;
    unsigned int fC;
};

struct ArrayHeader {
    Entry* data;
    void* unk8;
    unsigned int size;
    unsigned int cap;
};

}
struct BaseExtraList;
extern "C" void BSTArrayBase_MoveItems(void* self, void* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
namespace {

struct RefGuard_1407bf9e0 {
    char* p;
    __forceinline RefGuard_1407bf9e0() : p(nullptr) {}
    __forceinline ~RefGuard_1407bf9e0() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

}
namespace {
// Struct_1407bfcf0_handles: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407bfcf0_handles {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407bfcf0_handles) == 0x14, "Struct_1407bfcf0_handles layout");
}
namespace {
// Struct_1407bfcf0_self: a record only this function uses, as far as it is known; src: SHAPE (used as SandBoxActorPackageData by the code it comes from or goes to, field names from there)
struct Struct_1407bfcf0_self {
    unsigned char _pad_0[0x14];
    unsigned char locationHandle[0x14];          // 14  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of SandBoxActorPackageData)
    unsigned char foundPlaces[0x1D];          // 28  src: SHAPE (embedded object: address only)
    unsigned char hasFood;                // 45  src: GUESS (medium)
    unsigned short hasFurniture;               // 46  src: GUESS (low)
};
static_assert(sizeof(Struct_1407bfcf0_self) == 0x48, "Struct_1407bfcf0_self layout");
}
struct IAllocatorFunctor;
extern "C" void TESDataHandler_EnumReferencesCloseToPoint(void* mgr, TESObjectCELL* cell, float* pos, float radius, float* pos2, float radius2, void* cb, void* ctx);  // 1401ba6c0
extern "C" void** Actor_GetBestFood(TESObjectREFR* self);  // 14068be20
extern "C" void SandBoxActorPackageData_EvaluateReferenceforUse(void* a, void* b);  // 1407bed40
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" void* vtbl_1417e16e8;
namespace {

struct Point3 {
    float x, y, z;
};

struct Entry16 {
    unsigned int a;
    unsigned int b;
    unsigned int c;
    unsigned int d;
};

struct CallbackCtx {
    unsigned int handle;
    unsigned int pad;
    void* self;
};

struct RefGuard_1407bfcf0 {
    char* p;
    __forceinline RefGuard_1407bfcf0() : p(nullptr) {}
    __forceinline ~RefGuard_1407bfcf0() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x28);
            if (((_InterlockedExchangeAdd(rc, -1) - 1) & 0x3FF) == 0) {
                char* base = p + 0x20;
                ((NiRefObject*)base)->DeleteThis();
            }
        }
    }
};

struct AllocFunctor {
    void* vtbl;
    void* array;
    __forceinline AllocFunctor(void* a) : vtbl(&vtbl_1417e16e8), array(a) {}
    __forceinline ~AllocFunctor() { _ReadWriteBarrier(); }
};

__forceinline bool test_not_bit0(unsigned char v) {
    return ((~v) & 1) != 0;
}

__forceinline bool test_not_bit5(unsigned char v) {
    return ((~(v >> 5)) & 1) != 0;
}

}

// sub_1407bd6a0  name: SandBoxActorPackageData::SetUpNextActivity  // src: LE_MAP (?SetUpNextActivity@SandBoxActorPackageData@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 13.8, gap 3.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bd6a0: selects and updates the next active time slot on the target object
void SandBoxActorPackageData::UpdateTimeSlot() {
    SKD_FN(1407bd6a0);
    bool sameDayPassed = false;  // src: GUESS (medium)
    unsigned int curDay = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float curHour = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);  // src: GUESS (medium)
    float dayLength = kFloat_24;  // src: GUESS (medium)
    bool flag = false;  // src: GUESS (low)

    if (this->scheduledActivity != -1) {
        float endHour = (*(float*)&this->scheduledActivityDuration) + *(float*)&this->scheduledActivityStartHour;  // src: GUESS (medium)
        unsigned int schedDay = this->scheduledActivityDay;  // src: GUESS (medium)
        if (endHour >= dayLength) {
            float neg24 = kFloat_Neg24;  // src: GUESS (low)
            do {
                endHour += neg24;
                ++schedDay;
            } while (endHour >= dayLength);
        }
        if (curDay == schedDay) {
            if (curHour < endHour)
                return;
            flag = true;
        } else if (curDay < schedDay) {
            return;
        }
        sameDayPassed = flag;
    }

    unsigned int day = Calendar_GetMidnightsPassed(Calendar_pInstance);  // src: GUESS (medium)
    float hour = Calendar_GetHour((const Struct_140645ef0*)Calendar_pInstance);  // src: GUESS (medium)
    float bestDiff = kFloat_Max;  // src: GUESS (low)
    unsigned int bestDay = 0;  // src: GUESS (medium)

    uint32_t fltMaxBits = 0x7F7FFFFFu;  // float max bit pattern
    float startOut = *(float*)&fltMaxBits;  // src: GUESS (medium)
    float bestStart = bestDiff;  // src: GUESS (low)
    float durOut = *(float*)&fltMaxBits;  // src: GUESS (medium)
    float bestDur = bestDiff;  // src: GUESS (low)
    bool found = false;  // src: GUESS (medium)
    int bestIdx = -2;  // src: GUESS (medium)

    for (int j = 0; j < 4; ++j) {
        AiFormulas_ComputeRandomSandboxActivityStartAndDuration(j, &startOut, &durOut);
        float windowDur = durOut;  // src: GUESS (medium)
        float windowStart = startOut;  // src: GUESS (medium)
        bool isPast = (hour >= windowDur + windowStart);  // src: GUESS (medium)
        float targetStart;  // src: GUESS (medium)
        if (sameDayPassed) {
            if (!isPast) {
                if (j == this->scheduledActivity)
                    continue;
                targetStart = windowStart;
            } else {
                targetStart = windowStart + dayLength;
            }
        } else {
            if (!isPast)
                targetStart = windowStart;
            else
                targetStart = windowStart + dayLength;
        }

        float diff = targetStart - hour;  // src: GUESS (medium)
        bool inWindow = (diff <= 0.0f);  // src: GUESS (medium)
        if (inWindow || diff < bestDiff) {
            bestDay = day + 1;
            bestDiff = diff;
            bestIdx = j;
            bestStart = windowStart;
            if (!isPast)
                bestDay = day;
            bestDur = windowDur;
            found = true;
            if (inWindow)
                break;
        }
    }

    if (found) {
        *(float*)&this->scheduledActivityStartHour = bestStart;
        *(float*)&this->scheduledActivityDuration = bestDur;
        this->scheduledActivity = bestIdx;
        this->scheduledActivityDay = bestDay;
    }
}

// sub_1407bd8d0  name: SandBoxActorPackageData::InitLocation  // src: LE_MAP (?InitLocation@SandBoxActorPackageData@@QAEXPAVActor@@PAVPackageLocation@@@Z, matched within its source file (tools: small pool), confidence: medium: score 15.0, gap 4.1)
// sub_1407bd8d0 -- resolve a form id from a source descriptor (location selects the kind: 0 -> handle of location's target, 1..3 -> default,
// 4..5 -> id read through actor's +0xf8 slot, 6 -> actor's reference, else default) and store it at +0x14; then look the stored id up
// again and, when the found object has the +0x70 attribute, cache its (value*1000 + base) at +0x20.
void SandBoxActorPackageData::InitLocation(Actor* actor /* src: GUESS (medium) */, PackageLocation* location /* src: GUESS (medium) */) {
    SKD_FN(1407bd8d0);
    unsigned formId;  // src: GUESS (medium)
    unsigned resolvedFromTarget;  // src: GUESS (low)
    unsigned resolvedFromLoc;  // src: GUESS (low)
    char scratch[8];  // src: GUESS (low)
    char* dst = (char*)&this->locationHandle;  // src: GUESS (medium)
    int kind = PackageLocation_GetLocType(location);  // src: GUESS (medium)
    if (kind) {
        if (kind <= 3) {
        L14:
            formId = BSUntypedPointerHandle_16_10_hNull;
            goto L16;
        }
        if (kind > 5) {
            if (kind != 6) goto L14;
            TESObjectREFR* t = (TESObjectREFR*)TESObjectREFR_GetLinkedRef(actor, 0);  // src: GUESS (low) [retyped t -> TESObjectREFR: GUESS (confidence: medium), read off the code]
            if (!t || (F_(unsigned, t, 0x28) & 0x3ff) != 0) {
                CreateRefHandle(&resolvedFromTarget, t);
                formId = resolvedFromTarget;
            } else {
                formId = BSUntypedPointerHandle_16_10_hNull;
            }
            goto L16;
        }
        AIProcess* slot = actor->currentProcess;  // src: GUESS (medium)
        if (slot) {
            formId = *(unsigned*)AIProcess_GetGenericLocation(slot, scratch);
            goto L16;
        }
    } else {
        char* t = location->GetLocReference();  // src: GUESS (low)
        if (!t || (F_(unsigned, t, 0x28) & 0x3ff) != 0) {
            CreateRefHandle(&resolvedFromLoc, (TESObjectREFR*)t);
            formId = resolvedFromLoc;
        } else {
            formId = BSUntypedPointerHandle_16_10_hNull;
        }
    L16:
        this->locationHandle = formId;
    }
    {
        Ref obj(dst);  // src: GUESS (medium)
        Struct_1407bd8d0_ob* ob = (Struct_1407bd8d0_ob*)obj.p;  // src: GUESS (medium)
        if (ob) {
            if (((ExtraDataList*)((BaseExtraList*)&ob->extraList))->GetLinkedRef(0)) {
                this->nextLocationTime = 0;
                float* f = (float*)ExtraDataList_GetPatrolRefData((BaseExtraList*)&ob->extraList);  // src: GUESS (medium)
                if (f) this->nextLocationTime = (unsigned)(*f * 1000.0f) + appTimer;
            }
        }
    }
}

// sub_1407bda30  name: SandBoxActorPackageData::UpdateIsActorAtLocation  // src: LE_MAP (?UpdateIsActorAtLocation@SandBoxActorPackageData@@QAE_NPAVActor@@M@Z, matched within its source file (tools: small pool), confidence: medium: score 19.8, gap 8.9)
// sub_1407bda30: evaluates target reference distance/radius and invokes actor movement/los virtuals
// locals: src: GUESS (confidence: medium) (named from their use)
bool SandBoxActorPackageData::UpdateIsActorAtLocation(TESObjectREFR* reference, float value /* src: GUESS (low) */) {
    SKD_FN(1407bda30);
    RefGuard_1407bda30 guard((unsigned*)&this->locationHandle);
    TESObjectREFR* object = (TESObjectREFR*)(guard.p);
    if (!object) {
        if (reference) {
            TESPackage* package = (TESPackage*)Actor_GetCurrentPackage_a15c0((char*)reference);
            if (package) {
                typedef bool (*VFunc1D8)(void*, char*, void*, float, bool);
                VFunc1D8 fn = *(VFunc1D8*)(*(char**)package + 0x1D8);
                return fn(package, (char*)reference, nullptr, kFloat_Neg1, false);
            }
        }
        return false;
    }

    TESWorldSpace* worldSpace = object->GetWorldSpace();
    TESObjectCELL* parentCell = object->parentCell;
    if (parentCell && (*(unsigned char*)&parentCell->cellFlags & 1) == 0) {
        parentCell = nullptr;
    }

    TESWorldSpace* refWorldSpace = reference->GetWorldSpace();
    TESObjectCELL* reloadedParentCell = reference->parentCell;
    if (reloadedParentCell && (*(unsigned char*)&reloadedParentCell->cellFlags & 1) != 0) {
        if (reloadedParentCell != parentCell) {
            return false;
        }
    } else if (parentCell || ((void*)refWorldSpace) != (void*)worldSpace) {
        return false;
    }

    char* targetPos = (char*)&object->data.location;
    bool flag = true;
    if (AbsFloat(value) <= kFloat_0p0001) {
        TESBoundObject* objectReference = object->data.objectReference;
        if (objectReference == pXMarkerHeading || objectReference == pXMarker) {
            value = kFloat_20;
            flag = true;
        } else {
            Struct_1407bda30_v17* targetActor = (Struct_1407bda30_v17*)((object->formType == 0x3E) ? ((char*)object) : nullptr);
            if (targetActor) {
                if ((targetActor->stateFlags & 0x3C000) == 0x1C000) {
                    value = kFloat_90;
                    flag = false;
                } else {
                    value = TESObjectREFR_GetModelBoundSize((char*)object) + kFloat_20;
                    flag = true;
                }
            } else {
                float extraRadius = kFloat_20;
                unsigned __int64 formType = objectReference->formType;
                if ((unsigned char)formType <= 0x23u) {
                    s64 mask = 0xC11000000LL;
                    if (_bittest64(&mask, formType)) {
                        extraRadius = 0.0f;
                    }
                }
                value = TESObjectREFR_GetModelBoundSize((char*)object) + extraRadius;
                flag = true;
                if (value < 0.0f) {
                    value = 0.0f;
                    flag = true;
                }
            }
        }
    }

    if (AbsFloat(value) <= kFloat_0p0001) {
        value = fAIDistanceRadiusMinLocation;
    }

    typedef bool (*VFunc7C0)(char*, char*, float, bool, bool);
    VFunc7C0 fn7c0 = *(VFunc7C0*)(*(char**)reference + 0x7C0);
    if (!fn7c0((char*)reference, targetPos, value, flag, true)) {
        return false;
    }

    if ((int)this->nextLocationTime == -1) {
        BaseExtraList* extraList = (BaseExtraList*)(&object->extraList);
        if (extraList && ((ExtraDataList*)extraList)->GetLinkedRef(0)) {
            this->nextLocationTime = 0;
            float* patrolRefData = (float*)ExtraDataList_GetPatrolRefData(extraList);
            if (patrolRefData) {
                this->nextLocationTime = (unsigned int)(__int64)(*patrolRefData * kFloat_1000) + (appTimer);
            }
            if ((unsigned int)this->currentActivity <= 6u) {
                unsigned int subobjectByteFlag = Actor_GetActorBaseEnergyLevel(reference);
                *(float*)&this->activityDuration = AiFormulas_ComputeRandomSandboxSubProcessDuration((float)(int)subobjectByteFlag, this->currentActivity);
            }
        }
    }

    return true;
}

// sub_1407bdce0  name: SandBoxActorPackageData::MoveToNextLocation  // src: LE_MAP (?MoveToNextLocation@SandBoxActorPackageData@@QAE_NXZ, matched within its source file (tools: small pool), confidence: medium: score 13.1, gap 9.3)
// sub_1407bdce0 -- try to resolve a pending handle: fetch the object at this+0x14 (sub_14017ebe0); when the
// object exists and the slot index at +0x20 is valid (!= -1 and < DAT_143275610) look up the replacement via
// sub_140167450(obj+0x70, 0); if it is a different object, store its handle (or the default sentinel when its
// counter bits are clear) at +0x14, set +0x20 := -1 and return true.  The fetched ref is released.
bool SandBoxActorPackageData::MoveToNextLocation() {
    SKD_FN(1407bdce0);
    RefG20 fetchedRef;  // src: GUESS (medium)
    fetchedRef.p = 0;
    BSPointerHandleManagerInterface_GetSmartPointer(&this->locationHandle, (Struct_14017be10*)&fetchedRef.p);
    Struct_1407bdce0_obj* obj = (Struct_1407bdce0_obj*)fetchedRef.p;  // src: GUESS (medium)
    if (obj != 0 && this->nextLocationTime != 0xffffffffu && this->nextLocationTime < appTimer) {
        TESObjectREFR* replacement = ((ExtraDataList*)((BaseExtraList*)&obj->extraList))->GetLinkedRef(0);  // src: GUESS (medium)
        if (replacement != 0 && ((char*)replacement) != (char*)obj) {
            if ((replacement->_refCount & 0x3ff) == 0) {
                this->locationHandle = BSUntypedPointerHandle_16_10_hNull;
                this->nextLocationTime = 0xffffffffu;
                return true;
            } else {
                unsigned newHandle;  // src: GUESS (medium)
                CreateRefHandle(&newHandle, replacement);
                this->locationHandle = newHandle;
                this->nextLocationTime = 0xffffffffu;
                return true;
            }
        }
    }
    return false;
}

// sub_1407bddd0  name: SandBoxActorPackageData::ForgetTargetAndPickProcedure  // src: LE_MAP (order: between 1407bd370 and 1407bdea0, callees or strings agree)
// sub_1407bddd0 -- resolve the handle at this+0x4c; if it resolves and the entry table (+0x28, 16-byte
// entries, count +0x38) has entries keyed by that handle, clear their +8 field. Then run sub_1407bdea0.
void SandBoxActorPackageData::ForgetTargetAndPickProcedure(Actor* ctxA /* src: GUESS (low) */, TESPackage* ctxB /* src: GUESS (low) */) {
    SKD_FN(1407bddd0);
    long long entryOffset = 0;  // src: GUESS (medium) byte offset into the 16-byte entry table
    Look g((char*)&this->targetObjectHandle);  // src: GUESS (medium) resolved handle from +0x4c
    if (g.p != 0 && 0 < (int)(unsigned)(*(int32_t*)&this->foundPlaces.size)) {
        unsigned long long remaining = (unsigned)(*(int32_t*)&this->foundPlaces.size);  // src: GUESS (medium) entry count
        do {
            // entries keyed by the resolved handle get their +8 field cleared
            if (*(int*)(*(long long*)&this->foundPlaces + entryOffset) == (int)this->targetObjectHandle)
                *(int*)(*(long long*)&this->foundPlaces + 8 + entryOffset) = 0;
            entryOffset = entryOffset + 0x10;
            remaining = remaining - 1;
        } while (remaining != 0);
    }
    SandBoxActorPackageData_PickProcedure(this, ctxA, ctxB);
}

// sub_1407bebc0  name: SandBoxActorPackageData::IsActivityActive  // src: LE_MAP (?IsActivityActive@SandBoxActorPackageData@@QAE_NXZ, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 3.4 above the next one)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bebc0 -- "is the package schedule window currently active": compare the current game day
// (sub_1406460a0) and hour (sub_140645fe0) of DAT_1421a05d0 against the window [start day +0x5c, hour +0x60]
// extended by the duration +0x64 hours (rolling days over every 24h); false outside the window, true when the
// schedule slot at +0x68 is unset.
int SandBoxActorPackageData::IsActivityActive() {
    SKD_FN(1407bebc0);
    unsigned day = Calendar_GetMidnightsPassed(Calendar_pInstance);
    float hour = Calendar_GetHour((const Struct_140645ef0*)(*(void**)&Calendar_pInstance));
    if ((this->scheduledActivity) != -1) {
        unsigned startDay = this->scheduledActivityDay;
        unsigned endDay = startDay;
        float end;
        for (end = F_(float, this, 0x60) + F_(float, this, 0x64); 24.0f <= end; end = end - 24.0f)
            endDay = endDay + 1;
        if (day < startDay || endDay < day || (day == startDay && hour < F_(float, this, 0x60)) || (day == endDay && end <= hour))
            return 0;
    }
    return 1;
}

// sub_1407bfc40  name: SandBoxActorPackageData::ReleaseTargetObject  // src: LE_MAP (?ReleaseTargetObject@SandBoxActorPackageData@@AAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 12.3, gap 8.1)
// sub_1407bfc40 -- clear a stored handle: if the holder object is live, notify it; then reset id to the null id / 0x7f.
void SandBoxActorPackageData::ReleaseTargetObject() {
    SKD_FN(1407bfc40);
    if (g_pTESDataHandler == 0 || TESDataHandler_GetClearingData(g_pTESDataHandler) == 0) {
        RefGuard g(0);
        BSPointerHandleManagerInterface_GetSmartPointer(&this->targetObjectHandle, (Struct_14017be10*)&g.p);
        if (g.p) TESObjectREFR_SetMarkerReserved(g.p, this->targetMarkerIndex, 0, 0, 0);
    }
    this->targetObjectHandle = BSUntypedPointerHandle_16_10_hNull;
    this->targetMarkerIndex = 0x7f;
}

// sub_1407bd670  name: SandBoxActorPackageData::HandleSubprocessFinished  // src: LE_MAP (?HandleSubprocessFinished@SandBoxActorPackageData@@QAEXXZ, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 7.7)
// sub_1407bd670: call sub_1407bfc40(self), then set self->+0x44 = 1 (byte) and self->+8 = 1 (dword).
void SandBoxActorPackageData::HandleSubprocessFinished() {
    SKD_FN(1407bd670);
    this->ReleaseTargetObject();
    *(uint8_t*)&this->activityFlags = 1;
    this->procedureState = 1;  // +0x08 is padding in the inferred layout
}

// sub_1407bdea0  name: SandBoxActorPackageData::PickProcedure  // src: LE_MAP (order: between 1407bd370 and 1407bf320, callees or strings agree)
// sub_1407bdea0: the sandbox package's next activity. Works out which part of the day the actor is in, rescans the
// places nearby when it is time, weighs each place by the kind of activity, how long ago that kind was used, the part
// of the day and the distance, and picks one at random; the place in use before is let go.
void SandBoxActorPackageData::PickProcedure(Actor* actor /* src: GUESS (high) */, TESPackage* package /* src: GUESS (high) */) {
    SKD_FN(1407bdea0);
    Struct_1407bdea0_data* data /* src: GUESS (high) */ = (Struct_1407bdea0_data*)this;
    data->unk44 = false;
    UpdateSlot(data);

    if (IsZero(data->scheduleHours)) {
        const clib::PackageSchedule* schedule = package ? &package->packSched : nullptr;  // src: GUESS (high)
        if (schedule)
            data->scheduleHours = (float)schedule->psData.duration;
        if (IsZero(data->scheduleHours))
            data->scheduleHours = kHoursPerDay;
    }

    // the place in use is let go; it may not be chosen again for a while
    ReferencePointer current;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->currentHandle, &current);
    ReferencePointer previous;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->previousHandle, &previous);
    if (current.object && previous.object != current.object)
        data->previousHandle = data->currentHandle;
    ReferencePointer stillPrevious;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->previousHandle, &stillPrevious);
    if (stillPrevious.object && (*(unsigned int*)&appTimer) > data->previousUntil)
        data->previousHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    ReferencePointer stillCurrent;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->currentHandle, &stillCurrent);
    if (stillCurrent.object)
        ((bool (*)(TESObjectREFR* place, unsigned int marker, Actor* actor, bool reserve, bool unk))TESObjectREFR_SetMarkerReserved)(stillCurrent.object, data->currentMarker, nullptr, false, false);
    data->currentHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    data->currentMarker = kNoMarker;
    data->activity = -1;
    data->activityValue = 0.0f;

    if ((*(unsigned int*)&appTimer) >= data->nextRescanTime) {
        SandBoxActorPackageData_ReleaseTargetObject(data);
        SandBoxActorPackageData_ScanWorld(data, actor);
        const unsigned int now = (*(unsigned int*)&appTimer);  // src: GUESS (high)
        const int maxDelay = (int)(fMaxSandboxRescanSeconds * kMillisecondsPerSecond);  // src: GUESS (high)
        const int minDelay = (int)(fMinSandboxRescanSeconds * kMillisecondsPerSecond);  // src: GUESS (high)
        InitStaticOnce(&ImageSpaceEffectTemporalAA_Render_guard, [] {
            MersenneTwister_ctor(g_MersenneTwister);
            crt_atexit(AtExit_SharedRandomGenerator);
        });
        data->nextRescanTime = BSRandom_UnsignedInt(g_MersenneTwister, maxDelay - minDelay) + minDelay + now;
    }

    int weights[kActivityCount];  // src: GUESS (high)
    GetActivityWeights(data, weights);
    int total = 0;  // src: GUESS (high)
    const int count = (int)data->places.size;  // src: GUESS (high)

    // the centre of the search: the actor, the package's place, or its target
    float radius = fSandBoxSearchRadius;  // src: GUESS (high)
    clib::NiPoint3 centre = actor->data.location;  // src: GUESS (high)
    TESObjectCELL* cell = actor->parentCell;  // src: GUESS (high)
    if (TESPackage* running = ((TESPackage * (*)(Actor * actor)) Actor_GetCurrentPackage_a15c0)(actor)) {  // src: GUESS (high)
        clib::NiPoint3 buffer;  // src: GUESS (high)
        centre = *TESPackage_GetLocationCoord(running, &buffer, actor);
        cell = TESPackage_GetLocationCell(running, actor);
        const int packageRadius = running->GetLocationRadius(actor);  // src: GUESS (high)
        if (packageRadius > 0)
            radius = (float)packageRadius;
    }
    ReferencePointer target;  // src: GUESS (high)
    ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->targetHandle, &target);
    if (target.object) {
        centre = target.object->data.location;
        cell = target.object->parentCell;
    }
    TESWorldSpace* worldSpace = cell ? WorldSpaceOf(cell) : actor->GetWorldSpace();  // src: GUESS (high)
    const float radiusSquared = radius * radius;  // src: GUESS (high)

    for (int i = 0; i < count; ++i) {
        Struct_1407bdea0_place& place = data->places.items[i];  // src: GUESS (high)
        const int product = weights[place.activity] * place.multiplier;  // src: GUESS (high)
        const int weight = product > 0 ? product : 0;  // src: GUESS (high)
        const unsigned int handle = place.handle;  // src: GUESS (high)
        ReferencePointer reference;  // src: GUESS (high)
        BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &reference);
        if (reference.object) {
            const PlaceState state = CheckPlace(data, reference.object, cell, worldSpace, centre, radiusSquared);  // src: GUESS (high)
            if (state == PlaceState::kElsewhere)
                continue;
            if (state == PlaceState::kUnusable) {
                place.weight = 0;
                continue;
            }
        }
        place.weight = weight;
        total += weight;
    }

    if (total <= 0) {
        data->activity = -1;
        data->activityValue = 0.0f;
        data->currentHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        data->currentMarker = kNoMarker;
    } else {
        int roll = rand() % total;  // src: GUESS (high)
        int index = 0;  // src: GUESS (high)
        const Struct_1407bdea0_place* places = data->places.items;  // src: GUESS (high)
        do {
            roll -= places[index].weight;
            if (roll < 0)
                break;
        } while (++index < count);
        const Struct_1407bdea0_place& chosen = places[index];  // src: GUESS (high)
        data->activity = chosen.activity;
        data->currentHandle = chosen.handle;

        ReferencePointer marker;  // src: GUESS (high)
        ((bool (*)(unsigned int* handle, ReferencePointer* reference))BSPointerHandleManagerInterface_GetSmartPointer)(&data->currentHandle, &marker);
        int markerIndex = 0;  // src: GUESS (high)
        if (marker.object) {
            markerIndex = TESObjectREFR_GetFirstFreeMarkerIndex(marker.object, actor, false);
            if (markerIndex < 0)
                markerIndex = 0;
        }
        data->currentMarker = (unsigned char)markerIndex;
        data->activityValue = ((float (*)(float value, int activity))AiFormulas_ComputeRandomSandboxSubProcessDuration)((float)((int (*)(Actor* actor))Actor_GetActorBaseEnergyLevel)(actor), data->activity);
        for (unsigned char& picks : data->sinceUsed) {
            if (picks != kMaxCount)
                ++picks;
        }
        data->sinceUsed[data->activity] = 1;
        if (marker.object)
            ((bool (*)(TESObjectREFR* place, unsigned int marker, Actor* actor, bool reserve, bool unk))TESObjectREFR_SetMarkerReserved)(marker.object, data->currentMarker, actor, true, false);
    }
    data->lastChoiceHour = ((float (*)(void* calendar))Calendar_GetHour)((*(void**)&Calendar_pInstance));
}

// sub_1407be8d0  name: SandBoxActorPackageData::ShouldPickNewProcedure  // src: LE_MAP (?ShouldPickNewProcedure@SandBoxActorPackageData@@QAE_NPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 8.7)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407be8d0: evaluates package/schedule condition state, cell flags, and elapsed game time
bool SandBoxActorPackageData::ShouldPickNewProcedure(TESObjectREFR* ref /* src: GUESS (low) */) {
    SKD_FN(1407be8d0);
    typedef char* (*GetCellFn)(char*);
    Struct_1407be8d0_cell* cell = (Struct_1407be8d0_cell*)((GetCellFn)&Actor_GetCurrentPackage_a15c0)((char*)ref);  // src: GUESS (medium)
    if (cell) {
        bool changed = false;  // src: GUESS (medium)
        if (((unsigned char*)&this->activityFlags)[3] != 0 && !bit_not_set(cell->preferredSpeedFlags, 1)) {
            ((unsigned char*)&this->activityFlags)[3] = 0;
            changed = true;
        }
        if (((unsigned char*)&this->activityFlags)[1] != 0 && !bit_not_set(cell->preferredSpeedFlags, 0)) {
            ((unsigned char*)&this->activityFlags)[1] = 0;
            changed = true;
        }
        if (((unsigned char*)&this->activityFlags)[2] != 0 && !bit_not_set(cell->preferredSpeedFlags, 4)) {
            ((unsigned char*)&this->activityFlags)[2] = 0;
            this->nextScanTime = (*(unsigned int*)&appTimer);
            return true;
        }
        if (changed) {
            this->nextScanTime = (*(unsigned int*)&appTimer);
            return true;
        }
    }

    RefGuard_1407be8d0 locationHolder;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->locationHandle, &locationHolder.p);
    Opaque_1407be8d0_activeRef* activeRef = (Opaque_1407be8d0_activeRef*)locationHolder.p;  // src: GUESS (low)
    if (activeRef && this->currentActivity != 5) {
        unsigned int stamp = this->nextLocationTime;  // src: GUESS (low)
        if (stamp != 0xFFFFFFFF && (*(unsigned int*)&appTimer) > stamp) {
            return true;
        }
    }

    int kind = this->currentActivity;  // src: GUESS (medium)
    if ((kind == 0 || kind == 5) && (Actor_GetAttackState(ref) - 12U) <= 1U) {
        return false;
    }

    if (*(uint8_t*)&this->activityFlags != 0 ||
        this->currentActivity == -1 ||
        (*(float*)&this->activityDuration) <= 0.0f ||
        ((float*)&this->activityStartHour)[1] == 0.0f) {
        return true;
    }

    RefGuard_1407be8d0 targetHolder;  // src: GUESS (medium)
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->targetObjectHandle, &targetHolder.p);
    TESObjectREFR* ref2 = (TESObjectREFR*)targetHolder.p;  // src: GUESS (low)
    if ((this->procedureState != 3 && ref2 && TESObjectREFR_GetMarkerUsed(ref2, this->targetMarkerIndex, 1)) ||
        SandBoxActorPackageData_IsActivityFinished(this, nullptr)) {
        return true;
    }

    if ((unsigned char)this->IsActivityActive()) {
        s64 idx = *(int*)&this->scheduledActivity;  // src: GUESS (medium)
        if ((int)idx != -1) {
            unsigned char flag;  // src: GUESS (medium)
            if ((int)idx == 0) {
                flag = ((unsigned char*)&this->activityFlags)[3];
            } else if ((unsigned int)((int)idx - 1) <= 2U) {
                flag = ((unsigned char*)&this->activityFlags)[1];
            } else {
                return this->currentActivity != ((int*)g_SandBoxActorPackageData_data)[idx];
            }
            if (flag) {
                return this->currentActivity != ((int*)g_SandBoxActorPackageData_data)[idx];
            }
        }
    }

    float elapsed = ((float (*)(void* a))Calendar_GetHour)((*(void**)&Calendar_pInstance));  // src: GUESS (medium)
    float posA = *(float*)&this->activityStartHour;  // src: GUESS (low)
    int cellA = (signed char)(int)posA;  // src: GUESS (low)
    float baseA = cellA;  // src: GUESS (low)
    int fracA = (posA - baseA) * kFloat_60;  // src: GUESS (low)
    int cellB = (signed char)(int)elapsed;  // src: GUESS (low)
    int fracB = (elapsed - baseA) * kFloat_60;  // src: GUESS (low)
    int diff = cellB - cellA;  // src: GUESS (low)
    int absDiff = (diff ^ (diff >> 31)) - (diff >> 31);  // src: GUESS (low)
    float dist = absDiff;  // src: GUESS (low)
    float adjusted;  // src: GUESS (low)
    if ((signed char)fracB > (signed char)fracA) {
        adjusted = dist + (float)((int)(signed char)fracB - (int)(signed char)fracA);
    } else {
        adjusted = dist - (float)((int)(signed char)fracA - (int)(signed char)fracB);
    }
    return adjusted > (*(float*)&this->activityDuration);
}

// sub_1407bec60  name: SandBoxActorPackageData::IsActivityFinished  // src: LE_MAP (?IsActivityFinished@SandBoxActorPackageData@@QAE_NPA_N@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.8, 3.0 above the next one)
// sub_1407bec60 -- compare the scheduled time (day +0x5c, hours +0x60+0x64, wrapped at 24.0) against the global
// clock (day sub_1406460a0, hour sub_140645fe0); returns 0 if the time is already past, else 1 and writes the
// "same day, hour not yet reached" flag to *out.
bool SandBoxActorPackageData::IsActivityFinished(char* outFlag /* src: GUESS (medium) */) {
    SKD_FN(1407bec60);
    unsigned day = ((unsigned int (*)(void*))Calendar_GetMidnightsPassed)((*(void**)&Calendar_pInstance));  // src: GUESS (high) (global clock day)
    float now = ((float (*)(void*))Calendar_GetHour)((*(void**)&Calendar_pInstance));  // src: GUESS (high) (global clock hour)
    char sameDayFlag = 0;  // src: GUESS (medium) (written to *outFlag)
    // -1 at +0x68 marks an unset this
    if (this->scheduledActivity != -1) {
        unsigned n = this->scheduledActivityDay;  // src: GUESS (medium) (scheduled day)
        float f;  // src: GUESS (medium) (scheduled time in hours)
        for (f = (*(float*)&this->scheduledActivityDuration) + *(float*)&this->scheduledActivityStartHour; 24.0f <= f; f = f + -24.0f) n = n + 1;  // src: GUESS (confidence: medium) (read off the code: member float*)
        if (day == n) {
            if (now < f) return false;
            sameDayFlag = 1;
        } else if (day < n) {
            return false;
        }
        if (outFlag != 0) *outFlag = sameDayFlag;
    }
    return true;
}

// sub_1407bed40  name: SandBoxActorPackageData::EvaluateReferenceforUse  // src: LE_MAP (?EvaluateReferenceforUse@SandBoxActorPackageData@@SA_NPAVTESObjectREFR@@J@Z, matched within its source file (tools: small pool), confidence: medium: score 17.9, gap 15.5)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bed40: visitor callback that checks an inventory/container reference for quest/perk item conditions and queues matching entries
// static
char SandBoxActorPackageData::EvaluateReferenceforUse(TESObjectREFR* visitor /* src: GUESS (low) */, void* ctx__p) {
    SKD_FN(1407bed40);
    Struct_1407bed40_ctx* ctx /* src: GUESS (low) */ = (Struct_1407bed40_ctx*)ctx__p;
    char* queue = (char*)ctx->queue;  // src: GUESS (medium) output list at ctx+8, entries written at +0x28
    unsigned handle = ctx->ownerHandle;  // src: GUESS (medium) form handle read from ctx
    RefGuard_1407bed40 ownerHolder;
    BSPointerHandleManagerInterface_GetSmartPointer_8ff80(&handle, &ownerHolder.p);
    TESObjectREFR* owner = (TESObjectREFR*)(ownerHolder.p);  // src: GUESS (low) actor-like object that owns the container
    if (queue && owner && owner->data.objectReference) {
        unsigned itemHandle;  // src: GUESS (low)
        visitor->GetHandle(&itemHandle);  // src: GUESS (low)
        RefGuard_1407bed40 itemHolder;
        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&itemHandle, &itemHolder.p);  // src: GUESS (low)
        TESObjectREFR* ref = (TESObjectREFR*)(itemHolder.p);  // src: GUESS (medium) container reference being checked
        if (ref) {
            unsigned flags = ref->formFlags;
            if (((flags >> 5) & 1) == 0 &&
                ((flags >> 14) & 1) == 0 &&
                ((flags >> 11) & 1) == 0) {
                bool vcall1 = owner->IsChild();
                if (!vcall1 || Actor_CanChildUseObject((char*)owner, ref)) {
                    Struct_1407bed40_ownerData* ownerData = (Struct_1407bed40_ownerData*)((char* (*)(char*)) & Actor_GetCurrentPackage_a15c0)((char*)owner);  // src: GUESS (low) per-owner condition data
                    if (ownerData) {
                        if (!ref->GetIgnoredBySandbox()) {
                            TESBoundObject* baseObj = ref->data.objectReference;
                            unsigned char formType = baseObj->formType;
                            switch (formType) {
                            case 0x1E:
                            case 0x2E:
                                if (((ownerData->activityFlags) & 1) == 0) {
                                    if (ref->IsAnOwner((long long*)owner, 1, 0)) {
                                        ItemEntry itemEntry;
                                        itemEntry.h = itemHandle;
                                        itemEntry.type = 2;
                                        itemEntry.count = 1;
                                        {
                                            RefGuard_1407bed40 entryHolder;
                                            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&itemEntry.h, &entryHolder.p);
                                            if (entryHolder.p)
                                                TESObjectREFR_SetTargeted(entryHolder.p, true);
                                        }
                                        BSTArray_PushBack_c00f0(queue + 0x28, &itemEntry.h);
                                        queue[0x45] = 1;
                                    }
                                }
                                break;
                            case 0x28: {
                                NiAVObject* node3D = ref->Get3D2();  // src: GUESS (medium) 3D node of the reference
                                if (node3D) {
                                    BSFurnitureMarkerNode* furnMarker = BSFurnitureMarkerNode_FindBSFurnitureMarkerNode((char*)node3D);  // src: GUESS (medium) furniture marker on the 3D node
                                    if (furnMarker && furnMarker->markersSize != 0) {
                                        TESFurniture* baseForm = (TESFurniture*)(*(char**)&ref->data.objectReference);  // src: GUESS (low) base form of the reference
                                        if (test_bit8(ownerData->activityFlags, 1) &&
                                            TESFurniture_CanSleepOn(baseForm) &&
                                            ref->IsAnOwner((long long*)owner, 1, 0)) {
                                            ItemEntry sleepEntry;
                                            sleepEntry.h = itemHandle;
                                            sleepEntry.type = 1;
                                            sleepEntry.count = 1;
                                            {
                                                RefGuard_1407bed40 sleepHolder;
                                                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&sleepEntry.h, &sleepHolder.p);
                                                if (sleepHolder.p)
                                                    TESObjectREFR_SetTargeted(sleepHolder.p, true);
                                            }
                                            BSTArray_PushBack_c00f0(queue + 0x28, &sleepEntry.h);
                                            queue[0x47] = 1;
                                        } else if (test_bit8(ownerData->activityFlags, 4) &&
                                                   TESFurniture_CanSitOn(baseForm) &&
                                                   ref->IsAnOwner((long long*)owner, 1, 0)) {
                                            ItemEntry sitEntry;
                                            sitEntry.h = itemHandle;
                                            sitEntry.type = 0;
                                            sitEntry.count = 1;
                                            {
                                                RefGuard_1407bed40 sitHolder;
                                                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&sitEntry.h, &sitHolder.p);
                                                if (sitHolder.p)
                                                    TESObjectREFR_SetTargeted(sitHolder.p, true);
                                            }
                                            BSTArray_PushBack_c00f0(queue + 0x28, &sitEntry.h);
                                            queue[0x46] = 1;
                                        } else if (test_bit8(ownerData->activityFlags, 4) &&
                                                   !TESFurniture_CanSitOn(baseForm) &&
                                                   !TESFurniture_CanSleepOn(baseForm) &&
                                                   ref->IsAnOwner((long long*)owner, 1, 0)) {
                                            ItemEntry furnitureEntry;
                                            furnitureEntry.h = itemHandle;
                                            furnitureEntry.type = 0;
                                            furnitureEntry.count = 1;
                                            {
                                                RefGuard_1407bed40 furnitureHolder;
                                                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&furnitureEntry.h, &furnitureHolder.p);
                                                if (furnitureHolder.p)
                                                    TESObjectREFR_SetTargeted(furnitureHolder.p, true);
                                            }
                                            BSTArray_PushBack_c00f0(queue + 0x28, &furnitureEntry.h);
                                            queue[0x46] = 1;
                                        }
                                    }
                                }
                                break;
                            }
                            case 0x2F:
                                if (test_bit8(ownerData->activityFlags, 3) &&
                                    ref->IsAnOwner((long long*)owner, 1, 0) &&
                                    BGSIdleCollection_HasIdleForActor((char*)ref->data.objectReference + 0x58, owner, ref)) {
                                    ItemEntry idleEntry;
                                    idleEntry.h = itemHandle;
                                    idleEntry.type = 5;
                                    idleEntry.count = 1;
                                    {
                                        RefGuard_1407bed40 idleHolder;
                                        ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&idleEntry.h, &idleHolder.p);
                                        if (idleHolder.p)
                                            TESObjectREFR_SetTargeted(idleHolder.p, true);
                                    }
                                    BSTArray_PushBack_c00f0(queue + 0x28, &idleEntry.h);
                                }
                                break;
                            default:
                                break;
                            }
                        }
                    }
                }
            }
        }
    }
    return 0;
}

// sub_1407bf320  name: SandBoxActorPackageData::SaveGame  // src: LE_MAP (?SaveGame@SandBoxActorPackageData@@UAEXPAVBGSSaveFormBuffer@@@Z, matched by vtable slot 0x5 of SandBoxActorPackageData)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bf320: serializes actor crime/combat state and array entries to BGSSaveGameBuffer
void SandBoxActorPackageData::SaveGame_1407bf320(BGSSaveGameBuffer* buf) {
    SKD_FN(1407bf320);
    SaveData(buf, &this->procedureState, 4, 4, 0);
    SaveData(buf, &this->currentActivity, 4, 4, 0);
    SaveData(buf, &this->activityDuration, 4, 4, 0);
    SaveData(buf, &this->activityStartHour, 4, 4, 0);
    SaveData(buf, ((Struct_1407bf320_self*)this)->unk1C, 4, 4, 0);
    SaveData(buf, &this->nextLocationTime, 4, 4, 0);
    SaveData(buf, &this->activityDuration, 4, 4, 0);
    SaveData(buf, &this->nextScanTime, 4, 4, 0);
    SaveData(buf, &this->activityFlags, 1, 1, 0);
    SaveData(buf, ((Struct_1407bf320_self*)this)->unk45, 1, 1, 0);
    SaveData(buf, ((Struct_1407bf320_self*)this)->unk46, 1, 1, 0);
    SaveData(buf, ((Struct_1407bf320_self*)this)->unk47, 1, 1, 0);
    SaveData(buf, &this->unk48[0], 4, 4, 0);
    SaveData(buf, &this->targetMarkerIndex, 1, 1, 0);

    unsigned int diff = (*(unsigned int*)&appTimer) - this->unk58;
    SaveData(buf, &diff, 4, 4, 0);

    SaveData(buf, &this->scheduledActivityDay, 4, 4, 0);
    SaveData(buf, &this->scheduledActivityStartHour[0], 4, 4, 0);
    SaveData(buf, &this->scheduledActivityDuration, 4, 4, 0);
    SaveData(buf, &this->scheduledActivity, 4, 4, 0);
    SaveData(buf, &this->picksSinceActivity, 7, 1, 0);

    unsigned int locationRefHandle = this->locationHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &locationRefHandle, 0);

    unsigned int targetRefHandle = this->targetObjectHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &targetRefHandle, 0);

    unsigned int previousRefHandle = this->previousObjectHandle;
    BGSSaveGameBuffer_WriteRefHandle(buf, &previousRefHandle, 0);

    ArrayHeader* arr = reinterpret_cast<ArrayHeader*>((char*)&this->foundPlaces);
    unsigned int count = arr ? arr->size : 0;
    buf->SaveVariableSizedValue(count, nullptr, nullptr);

    for (unsigned int i = 0; i < count; ++i) {
        Entry* e = &arr->data[i];
        SaveData(buf, &e->f4, 4, 4, 0);
        SaveData(buf, &e->f8, 4, 4, 0);
        SaveData(buf, &e->fC, 4, 4, 0);

        unsigned int eh = e->handle;
        RefGuard_1407bf320 ref;
        ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&eh, &ref.p);
        reinterpret_cast<unsigned long long(__fastcall*)(BGSSaveGameBuffer*, char*, unsigned int)>(BGSSaveGameBuffer_SaveFormID_39b00)(
            buf, ref.p, 0);
    }
}

// sub_1407bf9e0  name: SandBoxActorPackageData::InitLoadGame  // src: LE_MAP (?InitLoadGame@SandBoxActorPackageData@@UAEXPAVActorPackageLoadFormBuffer@@@Z, matched by vtable slot 0x7 of SandBoxActorPackageData)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bf9e0: updates actor combat/target state, prunes invalid entries, and refreshes timer
void SandBoxActorPackageData::InitLoadGame() {
    SKD_FN(1407bf9e0);
    RefGuard_1407bf9e0 ref1;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->targetObjectHandle, &ref1.p);
    TESObjectREFR* targetRef = (TESObjectREFR*)(ref1.p);
    if (targetRef) {
        ((void (*)(TESForm* self, bool on))TESObjectREFR_SetTargeted)(targetRef, true);
    }

    RefGuard_1407bf9e0 ref2;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->previousObjectHandle, &ref2.p);
    TESForm* previousRef = (TESForm*)(ref2.p);
    if (previousRef) {
        ((void (*)(TESForm* self, bool on))TESObjectREFR_SetTargeted)(previousRef, true);
    }

    int count = (this->foundPlaces.size);
    bool removed = false;
    int i = 0;
    if (count > 0) {
        do {
            char* base = (char*)(*(void**)&this->foundPlaces);
            int* elem = (int*)(base + (long long)i * 16);
            int state = elem[1];
            if (elem[0] != 0 || state == 2 || state == 4) {
                ++i;
            } else {
                int curCount = (this->foundPlaces.size);
                unsigned int rem = curCount - i - 1;
                unsigned int moveCnt = rem < 1 ? rem : 1;
                BSTArrayBase_MoveItems(&this->foundPlaces.size, base, i, curCount - moveCnt, moveCnt, 0x10);
                --(*(int32_t*)&this->foundPlaces.size);
                --count;
                removed = true;
            }
        } while (i < count);
    }

    if (targetRef) {
        if (!TESObjectREFR_HasFreeMarker(targetRef, false)) {
            goto reset_fields;
        }
        ((bool (*)(TESObjectREFR* self, unsigned int previousRef, Actor* locationRef, char p4, char p5))TESObjectREFR_SetMarkerReserved)(targetRef, this->targetMarkerIndex, 0, 1, 0);
    }
    if (removed || !targetRef) {
    reset_fields:
        this->currentActivity = -1;
        this->activityDuration = 0;
        this->targetObjectHandle = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        this->targetMarkerIndex = 0x7F;
        *(uint8_t*)&this->activityFlags = 1;
        this->nextScanTime = 0;
    }

    RefGuard_1407bf9e0 ref3;
    ((bool (*)(void* handle, void* out))BSPointerHandleManagerInterface_GetSmartPointer)(&this->locationHandle, &ref3.p);
    TESObjectREFR* locationRef = (TESObjectREFR*)ref3.p;
    if (locationRef && this->nextLocationTime == 0) {
        *(int*)&this->nextLocationTime = -1;
        if (((ExtraDataList*)((BaseExtraList*)&locationRef->extraList))->GetLinkedRef(0)) {
            this->nextLocationTime = 0;
            float* fptr = (float*)((void* (*)(void* targetRef))ExtraDataList_GetPatrolRefData)(&locationRef->extraList);
            if (fptr) {
                this->nextLocationTime = (unsigned int)(long long)(*fptr * kFloat_1000) + (*(unsigned int*)&appTimer);
            }
        }
    }
}

// sub_1407bfcf0  name: SandBoxActorPackageData::ScanWorld  // src: LE_MAP (?ScanWorld@SandBoxActorPackageData@@AAEXPAVActor@@@Z, matched within its source file (tools: small pool), confidence: medium: score 12.0, gap 11.6)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1407bfcf0: populates actor combat/target handle array and searches nearby actors
void SandBoxActorPackageData::ScanWorld(TESObjectREFR* ref /* src: GUESS (medium) */) {
    SKD_FN(1407bfcf0);
    Struct_1407bfcf0_self* self /* src: GUESS (low) */ = (Struct_1407bfcf0_self*)this;
    Struct_1407bfcf0_handles* handles = (Struct_1407bfcf0_handles*)&self->foundPlaces;  // src: GUESS (medium)
    if (*(void**)handles) {
        BSTArrayHeapAllocator_Deallocate((void**)handles);
        handles->count = 0;
    }
    self->hasFurniture = 0;
    self->hasFood = 0;

    float radius = fSandBoxSearchRadius;
    TESObjectCELL* cell = ref->parentCell;
    PointCopy pos = ref->data.location;

    TESPackage* obj = (TESPackage*)((char* (*)(char* a))Actor_GetCurrentPackage_a15c0)((char*)ref);
    if (obj) {
        unsigned int tmpPos[3];
        float* p = (float*)obj->GetLocationCoord(tmpPos, (long long*)ref, nullptr);
        pos.x = p[0];
        pos.y = p[1];
        pos.z = p[2];
        int r = obj->GetLocationRadius((Actor*)ref);
        if (r > 0) {
            radius = r;
        }
    }

    RefGuard_1407bfcf0 mainRef;
    mainRef.p = nullptr;
    ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)((unsigned int*)&self->locationHandle, &mainRef.p);
    TESObjectREFR* activeRef = (TESObjectREFR*)mainRef.p;  // src: GUESS (medium)
    if (activeRef) {
        pos = activeRef->data.location;
        cell = activeRef->parentCell;
    }

    unsigned int h;
    if ((ref->_refCount & 0x3FF) != 0) {
        unsigned int tmpH;
        ((unsigned* (*)(unsigned* param_1, TESObjectREFR* param_2))BSPointerHandleManager_GetHandle)(&tmpH, ref);
        h = tmpH;
    } else {
        h = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
    }

    CallbackCtx ctx;
    ctx.handle = h;
    ctx.self = self;

    TESDataHandler_EnumReferencesCloseToPoint(g_pTESDataHandler, cell, &pos.x, radius, &pos.x, radius, (void*)&SandBoxActorPackageData_EvaluateReferenceforUse, &ctx);

    if (test_not_bit0(*(unsigned char*)&obj->packData.packageSpecificFlags)) {
        Struct_140464650* holder = (Struct_140464650*)Actor_GetBestFood(ref);  // src: GUESS (medium)
        if (holder && holder->item) {
            Entry16 entry1;  // src: GUESS (medium)
            entry1.a = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
            entry1.b = 2;
            *(unsigned long long*)&entry1.c = 1;
            {
                RefGuard_1407bfcf0 ref1;
                ref1.p = nullptr;
                ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&entry1.a, &ref1.p);
                TESForm* firstTarget = (TESForm*)(ref1.p);
                if (firstTarget) {
                    ((void (*)(TESForm* ref, bool flag))TESObjectREFR_SetTargeted)(firstTarget, true);
                }
            }
            unsigned int idx1;
            {
                AllocFunctor firstAppender(((void**)handles));
                idx1 = BSTArrayBase_AddUninitialized(&handles->count, (IAllocatorFunctor*)&firstAppender, *((unsigned int*)handles + 2), 0x10);
            }
            Entry16* data1 = (Entry16*)*(void**)handles;
            data1[idx1].a = entry1.a;
            data1[idx1].b = entry1.b;
            data1[idx1].c = entry1.c;
            data1[idx1].d = entry1.d;
            self->hasFood = 1;
        }
    }

    if (test_not_bit5(*(unsigned char*)&obj->packData.packageSpecificFlags)) {
        Entry16 entry2;  // src: GUESS (medium)
        entry2.a = (*(unsigned int*)&BSUntypedPointerHandle_16_10_hNull);
        entry2.b = 4;
        *(unsigned long long*)&entry2.c = 1;
        {
            RefGuard_1407bfcf0 ref2;
            ref2.p = nullptr;
            ((bool (*)(unsigned* handle, char** out))BSPointerHandleManagerInterface_GetSmartPointer)(&entry2.a, &ref2.p);
            TESForm* secondTarget = (TESForm*)(ref2.p);
            if (secondTarget) {
                ((void (*)(TESForm* ref, bool flag))TESObjectREFR_SetTargeted)(secondTarget, true);
            }
        }
        unsigned int idx2;
        {
            AllocFunctor secondAppender(((void**)handles));
            idx2 = BSTArrayBase_AddUninitialized(&handles->count, (IAllocatorFunctor*)&secondAppender, *((unsigned int*)handles + 2), 0x10);
        }
        Entry16* data2 = (Entry16*)*(void**)handles;
        data2[idx2].a = entry2.a;
        data2[idx2].b = entry2.b;
        data2[idx2].c = entry2.c;
        data2[idx2].d = entry2.d;
    }
}
