// hkbSequence: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkbSequence.h
#include "types/hkbContext.h"
#include "types/hkbSequence.h"
#include "global_names.h"  // global names
#include "types/hkMemoryAllocator.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140b1a2c0_a2: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140b1a2c0_a2 {
    unsigned char _pad_0[0x58];
    void* behaviorGraph;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x20];
    char* eventQueue;  // 80  src: GUESS (medium)
};
}

namespace {
// Struct_140b1a240_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b1a240_v5 {
    unsigned char _pad_0[0x20];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140b1a240_v5) == 0x28, "Struct_140b1a240_v5 layout");
}

namespace {
// Struct_140b1a2c0_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b1a2c0_v6 {
    unsigned char _pad_0[0x18];
    void* eventIdMap;                        // 18  src: GUESS (low)
    char isMapped;                         // 20  src: GUESS (low)
    unsigned char _pad_21[0x7];
};
static_assert(sizeof(Struct_140b1a2c0_v6) == 0x28, "Struct_140b1a2c0_v6 layout");
}
extern "C" void hkStatisticsCollectorUtil_addClassContents(char* self, char* desc, char* arc);  // 140aa89f0
extern "C" char DAT_14325f9f0[];
extern "C" char DAT_14325f770[];
extern "C" char str_1419e4e80[];
extern "C" char str_1419e4e90[];
extern "C" long long hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* p, long long idx, long long m);  // 140aa6960
extern "C" void* hkbBehaviorGraph_copyVariablesToMembersRoot(void*, void*, void*);  // 140ad0d70
namespace {
struct RefObj;
}
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" void hkStringPtr_dtor(void* self, unsigned int a2, long long a3);
extern "C" void* vtbl_1419e2418[];
extern "C" void* vtbl_141820b98[];
extern "C" void* DAT_1420bce08;
namespace {

struct HkArrayPtr {
    RefObj** m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~HkArrayPtr() {
        int cap = m_capacityAndFlags;
        m_size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(m_data, (unsigned int)((cap & 0x3FFFFFFF) << 3));
        }
        m_data = nullptr;
        m_capacityAndFlags = 0x80000000u;
    }
};

struct HkArray4 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~HkArray4() {
        int cap = m_capacityAndFlags;
        m_size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(m_data, (unsigned int)((cap & 0x3FFFFFFF) << 2));
        }
        m_data = nullptr;
        m_capacityAndFlags = 0x80000000u;
    }
};

struct HkArray16 {
    void* m_data;
    int m_size;
    int m_capacityAndFlags;

    __forceinline ~HkArray16() {
        int cap = m_capacityAndFlags;
        m_size = 0;
        if (cap >= 0) {
            ((hkMemoryAllocator*)&hkContainerHeapAllocator_s_alloc)->bufFree(m_data, (unsigned int)((cap & 0x3FFFFFFF) << 4));
        }
        m_data = nullptr;
        m_capacityAndFlags = 0x80000000u;
    }
};

struct HkRefPtr {
    RefObj* m_pntr;

    __forceinline ~HkRefPtr() {
        if (m_pntr) {
            hkReferencedObject_RemoveReference(m_pntr);
        }
        m_pntr = nullptr;
    }
};

struct HkSub38 {
    unsigned long long m_data[3];

    __forceinline ~HkSub38() {
        hkStringPtr_dtor(m_data, 0, 0);
    }
};

struct HkBaseObject {
    void* vftable;

    __forceinline ~HkBaseObject() {
        vftable = vtbl_141820b98;
    }
};

struct HkbNode : HkBaseObject {
    uint64_t pad08;
    HkRefPtr ptr10;
    HkArray16 arr18;
    uint64_t pad28;
    uint64_t pad30;
    HkSub38 sub38;
};

struct HkbSequence : HkbNode {
    HkArrayPtr arr50;
    HkArrayPtr arr60;
    HkArrayPtr arr70;
    HkArrayPtr arr80;
    uint64_t pad90;
    HkRefPtr ptr98;
    HkRefPtr ptrA0;
    HkRefPtr ptrA8;
    HkArray4 arrB0;
    HkArray4 arrC0;
    HkArray4 arrD0;
    HkArray4 arrE0;

    __forceinline ~HkbSequence() {
        vftable = vtbl_1419e2418;
        for (int i = 0; i < arr50.m_size; ++i) {
            hkReferencedObject_RemoveReference(arr50.m_data[i]);
        }
        for (int i = 0; i < arr60.m_size; ++i) {
            hkReferencedObject_RemoveReference(arr60.m_data[i]);
        }
        for (int i = 0; i < arr70.m_size; ++i) {
            hkReferencedObject_RemoveReference(arr70.m_data[i]);
        }
        for (int i = 0; i < arr80.m_size; ++i) {
            hkReferencedObject_RemoveReference(arr80.m_data[i]);
        }
    }
};

}
namespace {
struct ArrData {
    int* data;
    int size;
    int capAndFlags;
};
}
extern "C" void hkArrayUtil_reserve(void* alloc, void* d, int count, int elemSize);
namespace {
__forceinline void ResizeAndZero(ArrData* arr, int n) {
    if ((arr->capAndFlags & 0x3FFFFFFF) < n) {
        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, n, 4);
        int cap = arr->capAndFlags & 0x3FFFFFFF;
        if (cap < n) {
            int req = 2 * cap;
            if (n >= req)
                req = n;
            hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arr, req, 4);
        }
        arr->size = n;
        int last = n - 1;
        if (last >= 0)
            __stosd(reinterpret_cast<unsigned long*>(arr->data), 0, static_cast<unsigned int>(last + 1));
    }
}
}

// sub_140b19fc0  name: hkbSequence::calcContentStatistics  // src: HAVOK_SDK (vtable slot 0x2 of hkbSequence, declared by hkReferencedObject: void calcContentStatistics(hkStatisticsCollector* collector, hkClass* cls))
// sub_140b19fc0: serialize VariableIdMap/EventIdMap from a1 into archive collector, then tail-call sub_140aa2c40
void hkbSequence::calcContentStatistics_140b19fc0(char* collector /* src: GUESS (medium) */) {
    SKD_FN(140b19fc0);
    hkStatisticsCollectorUtil_addClassContents((char*)this, hkbSequenceClass, collector);
    (*(void (**)(void*, const char*, unsigned long long, int))(*(char**)collector + 0x18))(
        collector, str_VariableIdMap, (unsigned long long)this->variableIdMap, 0);
    (*(void (**)(void*, const char*, unsigned long long, int))(*(char**)collector + 0x18))(
        collector, str_EventIdMap, (unsigned long long)this->eventIdMap, 0);
    this->hkReferencedObject::calcContentStatistics(collector, hkbModifierClass);
}

// sub_140b1a240  name: hkbSequence::handleEvent  // src: LE_MAP (?handleEvent@hkbSequence@@UAEXABVhkbContext@@VhkbEvent@@@Z, matched by vtable slot 0x6 of hkbSequence)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b1a240: conditional sub_140aa6960 lookup on a3 index, then update flag state at +0xf4 / +0xf0.
long long hkbSequence::handleEvent_1a240(hkbContext* context /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned int* e /* name src: FO4_PDB */) {
    SKD_FN(140b1a240);
    long long result = *e;
    Struct_140b1a240_v5* eventMap = (Struct_140b1a240_v5*)this->eventIdMap;
    if (eventMap && (int)result >= 0)
        result = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((char*)&eventMap->idMap, (long long)((int)result + 1), -1);
    if ((char)this->isEnabled) {
        if (this->disableEventId == (int)result)
            this->isEnabled = 0;
    } else if (this->enableEventId == (int)result) {
        this->isEnabled = 1;
        *(int*)&this->time = 0;
    }
    return result;
}

// sub_140b1a2c0  name: hkbSequence::Update  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x5 of hkbNode; the name our header has for it from CommonLib; LE: update)
// sub_140b1a2c0: per-node update; accumulates a1+0xF0, swaps contextPtr slot, dispatches 4 child arrays, then calls sub_140ad0d70
// locals: src: GUESS (confidence: medium) (named from their use)
void* hkbSequence::Update_1a2c0(void** contextPtr /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    SKD_FN(140b1a2c0);
    void* result = 0;
    if ((unsigned char)this->isEnabled) {
        Struct_140b1a2c0_v6* eventQueue = (Struct_140b1a2c0_v6*)contextPtr[3];
        if (!eventQueue) eventQueue = (Struct_140b1a2c0_v6*)((Struct_140b1a2c0_a2*)(*(char**)contextPtr))->eventQueue;
        void* eventIdMap = this->eventIdMap;
        int index = 0;
        bool unk20 = false;
        void* unk18 = 0;
        this->time = value + this->time;
        if (eventIdMap) {
            unk18 = eventQueue->eventIdMap;
            unk20 = eventQueue->isMapped != 0;
            eventQueue->eventIdMap = eventIdMap;
            eventQueue->isMapped = 1;
        }
        int innerIndex = 0;
        if (this->eventSequencedData.size > 0) {
            long long eventOffset = 0;
            do {
                void* obj = *(void**)((char*)this->eventSequencedData.data + eventOffset);
                (*(void (**)(void*, void*, void*, float, void*, void*, float*))(*(char**)obj + 0x18))(
                    obj, this, contextPtr, this->time, eventQueue, this->variableIdMap,
                    (float*)(this->nextSampleEvents.data) + innerIndex);
                ++innerIndex;
                eventOffset += 8;
            } while (innerIndex < this->eventSequencedData.size);
        }
        int realIndex = 0;
        if (this->realVariableSequencedData.size > 0) {
            long long realOffset = 0;
            do {
                void* obj = *(void**)((char*)this->realVariableSequencedData.data + realOffset);
                (*(void (**)(void*, void*, void*, float, void*, void*, float*))(*(char**)obj + 0x18))(
                    obj, this, contextPtr, this->time, eventQueue, this->variableIdMap,
                    (float*)(this->nextSampleReals.data) + realIndex);
                ++realIndex;
                realOffset += 8;
            } while (realIndex < this->realVariableSequencedData.size);
        }
        int boolIndex = 0;
        if (this->boolVariableSequencedData.size > 0) {
            long long boolOffset = 0;
            do {
                void* obj = *(void**)((char*)this->boolVariableSequencedData.data + boolOffset);
                (*(void (**)(void*, void*, void*, float, void*, void*, float*))(*(char**)obj + 0x18))(
                    obj, this, contextPtr, this->time, eventQueue, this->variableIdMap,
                    (float*)(this->nextSampleBools.data) + boolIndex);
                ++boolIndex;
                boolOffset += 8;
            } while (boolIndex < this->boolVariableSequencedData.size);
        }
        if (this->intVariableSequencedData.size > 0) {
            long long intIndex = 0;
            do {
                void* obj = *(void**)((char*)this->intVariableSequencedData.data + intIndex);
                (*(void (**)(void*, void*, void*, float, void*, void*, float*))(*(char**)obj + 0x18))(
                    obj, this, contextPtr, this->time, eventQueue, this->variableIdMap,
                    (float*)(this->nextSampleInts.data) + index);
                ++index;
                intIndex += 8;
            } while (index < this->intVariableSequencedData.size);
        }
        result = hkbBehaviorGraph_copyVariablesToMembersRoot(((Struct_140b1a2c0_a2*)(*(char**)contextPtr))->behaviorGraph, (void*)contextPtr, 0);
        if (this->eventIdMap) {
            eventQueue->eventIdMap = unk18;
            eventQueue->isMapped = (char)unk20;
        }
    }
    return result;
}

// sub_140b19c30  name: hkbSequence::~hkbSequence  // src: LE_MAP (??1hkbSequence@@UAE@XZ, matched by the vtables it references: hkBaseObject,hkbSequence)
// sub_140b19c30: hkbSequence::~hkbSequence
void hkbSequence::Destruct_140b19c30() {
    SKD_FN(140b19c30);
    ((HkbSequence*)this)->HkbSequence::~HkbSequence();
}

// sub_140b1a040  name: hkbSequence::Activate  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x4 of hkbNode; the name our header has for it from CommonLib; LE: activate)
// sub_140b1a040: reserves, resizes, and zeroes four hkArray<int> buffers from four source counts
void hkbSequence::Activate_140b1a040() {
    SKD_FN(140b1a040);
    bool isNegOne = (this->enableEventId == -1);
    *(int*)&this->time = 0;
    this->isEnabled = isNegOne;

    ResizeAndZero(reinterpret_cast<ArrData*>((char*)&this->nextSampleEvents), this->eventSequencedData.size);
    ResizeAndZero(reinterpret_cast<ArrData*>((char*)&this->nextSampleReals), this->realVariableSequencedData.size);
    ResizeAndZero(reinterpret_cast<ArrData*>((char*)&this->nextSampleBools), this->boolVariableSequencedData.size);
    ResizeAndZero(reinterpret_cast<ArrData*>((char*)&this->nextSampleInts), this->intVariableSequencedData.size);
}
