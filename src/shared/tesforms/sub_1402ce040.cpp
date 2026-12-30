// name: TESForm::CollectMatchingRefsToArray  // src: GUESS (confidence: low) (walks 16-byte ref table at owner+0x20, filters by ref+0x40 against a global, appends mapped uint to )
// sub_1402ce040: scan 16-byte entry table at a1+0x20 for live entries matching DAT_1431df280, append mapped unsigned into BST array; returns 1
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct TESFullName;
struct TESObjectREFR;

namespace {
// Struct_1402ce040_arrState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce040_arrState {
    long long arrData;                    // 00  src: GUESS (low)
    unsigned int capacity;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce040_arrState) == 0x18, "Struct_1402ce040_arrState layout");
}

namespace {
// Struct_1402ce040_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce040_ref {
    unsigned char _pad_0[0x40];
    long long baseObject;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce040_ref) == 0x48, "Struct_1402ce040_ref layout");
}

namespace {
// Struct_1402ce040_arrPtr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce040_arrPtr {
    s64* arrObj;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce040_arrPtr) == 0x8, "Struct_1402ce040_arrPtr layout");
}

namespace {
// Struct_1402ce040_entry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1402ce040_entry {
    long long reference;                    // 00  src: GUESS (medium)
    long long next;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1402ce040_entry) == 0x10, "Struct_1402ce040_entry layout");
}

namespace {
// Struct_1402ce040_owner: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1402ce040_owner {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    long long refTable;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_1402ce040_owner) == 0x28, "Struct_1402ce040_owner layout");
}

struct IAllocatorFunctor;

extern "C" unsigned int* TESObjectREFR_GetHandle_f60c0(TESObjectREFR* src, void* out);  // 1402f60c0
extern "C" TESFullName* TESObjectREFR_GetMapMarkerData(TESObjectREFR* a);  // 140301120
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" long long DAT_1431df280;
extern "C" char DAT_1417e16e8[];
extern "C" char DAT_1417e1408[];

namespace {
struct RefHold {
    __int64 p;
    __forceinline RefHold(__int64 v) : p(v) {
        if (v) _InterlockedIncrement((volatile long*)(v + 0x28));
    }
    __forceinline ~RefHold() {
        if (p) {
            long r = _InterlockedExchangeAdd((volatile long*)(p + 0x28), -1);
            if (((r - 1) & 0x3FF) == 0)
                ((NiRefObject*)(p + 0x20))->DeleteThis();
        }
    }
};
struct ArrFunctor {
    void* vt;
    __int64 arr;
};
}

extern "C" __int64 sub_1402ce040(Struct_1402ce040_owner* owner /* src: GUESS (medium) */, Struct_1402ce040_arrPtr* outArr /* src: GUESS (medium) */) {
    Struct_1402ce040_arrPtr* arrPtr = outArr;  // src: GUESS (medium)
    Struct_1402ce040_owner* ownerCopy = owner;  // src: GUESS (low)
    __int64* tableEnd = 0;  // src: GUESS (medium)
    __int64* entry = 0;  // src: GUESS (medium)
    unsigned long long refTableEnd = 0;  // src: GUESS (medium)
    Struct_1402ce040_entry* refTable = (Struct_1402ce040_entry*)owner->refTable;  // src: GUESS (medium)
    unsigned char hasLiveEntry = 0;  // src: GUESS (medium)
    if (refTable) {
        refTableEnd = (unsigned long long)refTable + 0x10ULL * owner->capacity;
        entry = (__int64*)refTable;
        do {
            if ((unsigned long long)entry >= refTableEnd)
                break;
            if (entry[1])
                hasLiveEntry = 1;
            else
                entry += 2;
        } while (!hasLiveEntry);
        tableEnd = (__int64*)((unsigned long long)refTable + 0x10ULL * owner->capacity);
    }
    if (entry == tableEnd)
        return 1;
    do {
        Struct_1402ce040_ref* ref = (Struct_1402ce040_ref*)*entry;  // src: GUESS (medium)
        RefHold holder(((__int64)ref));  // src: GUESS (medium)
        s64* arrObj = arrPtr->arrObj;  // src: GUESS (medium)
        if (ref && ref->baseObject == pMapMarker) {
            if (((long long (*)(char*))&TESObjectREFR_GetMapMarkerData)((char*)ref)) {
                unsigned mapped;  // src: GUESS (medium)
                unsigned* mappedPtr = TESObjectREFR_GetHandle_f60c0((TESObjectREFR*)holder.p, &mapped);  // src: GUESS (medium)
                Struct_1402ce040_arrState* arrState = (Struct_1402ce040_arrState*)*arrObj;  // src: GUESS (medium)
                ArrFunctor functor;  // src: GUESS (medium)
                functor.vt = BSTArrayAllocatorFunctor_BSTArrayHeapAllocator_vftable;
                functor.arr = (__int64)arrState;
                unsigned newIndex = BSTArrayBase_AddUninitialized(&arrState->count, &functor,  // src: GUESS (low)
                                                                  arrState->capacity, 4);  // src: GUESS (medium)
                functor.vt = BSTArrayBase_IAllocatorFunctor_vftable;
                __int64 arrData = arrState->arrData;  // src: GUESS (medium)
                *(unsigned*)(arrData + 4LL * newIndex) = *mappedPtr;
            }
        }
        do {
            entry += 2;
        } while ((unsigned long long)entry < refTableEnd && !entry[1]);
    } while (entry != tableEnd);
    return 1;
}
