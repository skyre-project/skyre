// name: hkbStateMachine_CollectActiveTransitionTargets  // src: GUESS (confidence: medium) (walks the machine's active transitions, pushes matching entries into a scrap array via ReserveSlot)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140be4d00: collects active state machine transition targets into a scrap array
#include "types/_nested.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbStateMachine__TransitionInfoArray.h"
#include "types/Struct_140be3ac0.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names
namespace {
// Struct_140be4d00_el: the fields this code uses; src: SHAPE (class not known)
struct Struct_140be4d00_el {
    unsigned char _pad_0[0x20];
    int toStateId;  // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140be4d00_el) == 0x28, "Struct_140be4d00_el layout");
}

namespace {
// Struct_140be3ac0_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140be3ac0_unk08 {
    unsigned char _pad_0[0xB8];
    char* unkB8;  // B8
};
}

namespace {
// Struct_140be4d00_unk10_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140be4d00_unk10_el {
    char* node;                        // 00  src: GUESS (low)
    unsigned long long unk08;           // 08
    unsigned char _pad_10[0x10];
    void* indexTable;                        // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];         // 28
};
}

namespace {
// Struct_140be4d00_b0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_b0 {
    unsigned char _pad_0[0x50];
    unsigned char machineMap[0x8];  // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140be4d00_b0) == 0x58, "Struct_140be4d00_b0 layout");
}

namespace {
// Struct_140be4d00_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_v15 {
    unsigned char _pad_0[0x20];
    unsigned char eventMapping[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140be4d00_v15) == 0x28, "Struct_140be4d00_v15 layout");
}

namespace {
// Struct_140be4d00_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be4d00_data_el {
    unsigned char transition[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x40];
};
static_assert(sizeof(Struct_140be4d00_data_el) == 0x48, "Struct_140be4d00_data_el layout");
}

namespace {
// Struct_140be4d00_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be4d00_unk00 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4d00_unk00) == 0x60, "Struct_140be4d00_unk00 layout");
}

namespace {
// Struct_140be4d00_v48_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140be4d00_v48_2 {
    unsigned char _pad_0[0x30];
    unsigned char indexMap[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4d00_v48_2) == 0x38, "Struct_140be4d00_v48_2 layout");
}

namespace {
// Struct_140be4d00_v22: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_v22 {
    unsigned char _pad_0[0x34];
    int toStateId;  // 34  src: GUESS (medium)
    unsigned char _pad_38[0x4];
    int toNestedStateId;  // 3C  src: GUESS (medium)
    unsigned char _pad_40[0x2];
    unsigned short boolFlags;  // 42  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4d00_v22) == 0x44, "Struct_140be4d00_v22 layout");
}

namespace {
// Struct_140be4d00_v48: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_v48 {
    unsigned char _pad_0[0x10];
    char* nodeInfos;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4d00_v48) == 0x18, "Struct_140be4d00_v48 layout");
}

namespace {
struct Struct_140be4d00_p50;
}

// Opaque_140be4d00_v14: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140be4d00_v14;

namespace {
// Struct_140be4d00_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_elem {
    unsigned char _pad_0[0x50];
    Struct_140be4d00_p50* stateTransitions;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140be4d00_elem) == 0x58, "Struct_140be4d00_elem layout");
}

namespace {
// Struct_140be4d00_p50: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_p50 {
    unsigned char _pad_0[0x10];
    Struct_140be4d00_data_el* transitions;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4d00_p50) == 0x18, "Struct_140be4d00_p50 layout");
}

namespace {
// Struct_140be4d00_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_v18 {
    unsigned short stateIndex;               // 00  src: GUESS (low)
    unsigned short index;               // 02  src: GUESS (low)
    unsigned short machineIndex;               // 04  src: GUESS (low)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140be4d00_v18) == 0x8, "Struct_140be4d00_v18 layout");
}

namespace {
// Struct_140be4d00_v29: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140be4d00_v29 {
    void* indices;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140be4d00_v29) == 0x8, "Struct_140be4d00_v29 layout");
}

struct Lifo;
struct Arena;
struct HashTable;
struct hkbStateMachine;
struct Out16;
struct IAllocatorFunctor;

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Arena* self, char* ptr, int size);  // 140aa3430
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);  // 140aa3c80
extern "C" uint64_t hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(const HashTable* table, uint64_t key, uint64_t defaultVal);  // 140aa6960
extern "C" char* hkbBehaviorGraph_getNodeClone_ce660(char* a, char* b);  // 140ace660
extern "C" unsigned long long hkbBehaviorGraph_getGlobalTransitionData(char* a);  // 140ace8d0
extern "C" int hkbBindable_copyVariablesToMembers(hkbStateMachine* self, void* arg, bool only);  // 140adba30
extern "C" uint64_t hkbStateMachine_getStateIndex(hkbStateMachine* self, int index, uint64_t a3);  // 140af4a30
extern "C" void hkbStateMachine_findBestTransitions(hkbStateMachine* self, char* behaviorGraph, int eventId, int fromStateId, unsigned int toStateId, char ignoreEvents, char ignoreToState, void* p8, long long* ctxRef, Out16* outRecords);  // 140af5a90
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20

extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_1420bce08;
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];

namespace {

struct LifoSlab {
    char pad0[0x10];
    int32_t maxSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
};

struct HkLocalArray {
    char* m_data;
    int32_t m_size;
    int32_t m_capacityAndFlags;
    char* m_localMemory;
    int32_t m_initialCapacity;
    int32_t pad1C;

    __forceinline HkLocalArray() {
        m_data = nullptr;
        m_size = 0;
        m_capacityAndFlags = 0x80000000u;
        m_initialCapacity = 5;
        LifoSlab* tls = (LifoSlab*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        char* cur = tls->cur;
        char* next = cur + 0x80;
        if (tls->maxSize < 0x80 || next > tls->end) {
            cur = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)tls, 0x80);
        } else {
            tls->cur = next;
        }
        m_data = cur;
        m_capacityAndFlags = 0x80000005u;
        m_localMemory = cur;
    }

    __forceinline ~HkLocalArray() {
        int32_t sz = m_size;
        char* loc = m_localMemory;
        if (loc == m_data) {
            sz = 0;
        }
        m_size = sz;
        int32_t initCap = m_initialCapacity;
        LifoSlab* tls = (LifoSlab*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        int32_t v38 = ((initCap << 4) + 0x7F) & ~0x7F;
        int32_t v39 = (v38 + 0xF) & ~0xF;
        if (v38 > tls->maxSize || loc + (ptrdiff_t)v39 != tls->cur || tls->firstNonLifo == loc) {
            hkLifoAllocator_slowBlockFree((Arena*)tls, loc, v39);
        } else {
            tls->cur = loc;
        }
        m_size = 0;
        int32_t cap = m_capacityAndFlags;
        if (cap >= 0) {
            uint32_t byteSize = (uint32_t)(cap & 0x3FFFFFFF) << 4;
            void** vt = (void**)hkContainerHeapAllocator_s_alloc;
            ((void (*)(void*, char*, unsigned int))(*(const hkMemoryAllocator_vtbl**)&hkContainerHeapAllocator_s_alloc)->bufFree)(&hkContainerHeapAllocator_s_alloc, m_data, byteSize);  // class: GUESS (confidence: medium) (read, not recorded)
        }
    }
};

struct ScrapAllocFunctor {
    void* vftable;
    void* alloc;

    __forceinline ScrapAllocFunctor(void* a) : vftable(vtbl_1417efb40), alloc(a) {}
    __forceinline ~ScrapAllocFunctor() { vftable = vtbl_1417e1408; }
};

struct OutEntry {
    char* machine;
    int32_t stateId;
    int32_t pad;
    uint64_t extra;
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" bool sub_140be4d00(Struct_140be3ac0* context, hkbStateMachine* stateMachine, int startState /* src: GUESS (low) */, int eventID /* src: GUESS (medium) */, clib::BSScrapArray<void>* object /* src: GUESS (low) */) {
    bool result = false;
    hkbBehaviorGraph* unk58 = (hkbBehaviorGraph*)((Struct_140be4d00_unk00*)context->unk00)->behaviorGraph;
    if (!unk58) {
        return false;
    }

    HkLocalArray arr;

    if (startState < 0) {
        if (!*(uint8_t*)&stateMachine->isActive) {
            hkbBindable_copyVariablesToMembers(stateMachine, context, false);
        }
        int64_t size = stateMachine->activeTransitions.size;
        if ((int32_t)size > 0) {
            char* base = (char*)stateMachine->activeTransitions.data;
            startState = ((Struct_140be4d00_el*)base)[size - 1].toStateId;
        } else {
            startState = stateMachine->currentStateID;
        }
    }

    if ((int32_t)hkbStateMachine_getStateIndex(stateMachine, startState, 0) >= 0) {
        Opaque_140be4d00_v14* unk00 = (Opaque_140be4d00_v14*)unk58->eventIDMap.unk00;
        Struct_140be4d00_v15* eventMap = (Struct_140be4d00_v15*)((Struct_140be3ac0_unk08*)context->parentOverride)->unkB8;
        if (eventMap && eventID >= 0) {
            eventID = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)&eventMap->eventMapping, (int64_t)(eventID + 1), ~0ULL);
        }
        hkbStateMachine_findBestTransitions(stateMachine, (char*)unk58, eventID, startState, 0, 0, 1, unk00, (long long*)context, (Out16*)&arr);
    }

    int index = 0;
    if (arr.m_size > 0) {
        int64_t offset = 0;
        do {
            Struct_140be4d00_v18* transitionInfo = (Struct_140be4d00_v18*)(arr.m_data + offset);
            int16_t unk00 = transitionInfo->stateIndex;
            Struct_140be4d00_v22* transitionData;
            if (unk00 == -1) {
                int16_t unk04 = transitionInfo->machineIndex;
                hkbStateMachine* curStateMachine;
                if (unk04 == -1) {
                    curStateMachine = stateMachine;
                } else {
                    Struct_140be4d00_b0* globalTable = (Struct_140be4d00_b0*)unk58->globalTransitionData.unk00;
                    curStateMachine = (hkbStateMachine*)hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)&globalTable->machineMap, (int64_t)unk04, 0);
                }
                int64_t idx = (int16_t)transitionInfo->index;
                hkbStateMachine__TransitionInfoArray* wildcardTransitions = curStateMachine->wildcardTransitions;
                transitionData = (Struct_140be4d00_v22*)((Struct_140be4d00_data_el*)wildcardTransitions->transitions.data)[idx].transition;
            } else {
                char* arr90 = (char*)stateMachine->states.data;
                Struct_140be4d00_elem* elem = (Struct_140be4d00_elem*)((char**)arr90)[(int64_t)unk00];
                Struct_140be4d00_p50* stateTransitions = elem->stateTransitions;
                int64_t idx = (int16_t)transitionInfo->index;
                transitionData = (Struct_140be4d00_v22*)(stateTransitions->transitions)[idx].transition;
            }

            if (transitionData) {
                hkbStateMachine* machine = stateMachine;  // src: GUESS (confidence: low) (read off the code: v23 -> hkbStateMachine)
                uint64_t extra = 0;
                int unk34 = transitionData->toStateId;
                if ((transitionData->boolFlags & 0x2000) != 0) {
                    int stateIndex = hkbStateMachine_getStateIndex(stateMachine, unk34, 0x2000);
                    hkbStateMachine* nestedMachine = nullptr;
                    if (hkbBehaviorGraph_getGlobalTransitionData((char*)unk58)) {
                        Struct_140be4d00_v48* globalInfo = (Struct_140be4d00_v48*)hkbBehaviorGraph_getGlobalTransitionData((char*)unk58);
                        hkbStateMachine* cloneMachine = (stateMachine->cloneState == 2) ? (hkbStateMachine*)hkbBehaviorGraph_getNodeClone_ce660((char*)unk58, (char*)stateMachine) : stateMachine;  // src: GUESS (confidence: low) (read off the code: cloneMachine -> hkbStateMachine)
                        int cloneIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault((const HashTable*)((Struct_140be4d00_v48_2*)globalInfo)->indexMap, (uint64_t)cloneMachine, ~0ULL);
                        char* unk10 = globalInfo->nodeInfos;
                        Struct_140be4d00_v29* indexTable = (Struct_140be4d00_v29*)*(uint64_t***)&((Struct_140be4d00_unk10_el*)unk10)[(int64_t)cloneIndex].indexTable;
                        if (indexTable) {
                            int64_t mappedIndex = ((int32_t*)indexTable->indices)[(int64_t)stateIndex];
                            if ((int32_t)mappedIndex != -1) {
                                nestedMachine = (hkbStateMachine*)((Struct_140be4d00_unk10_el*)unk10)[mappedIndex].node;
                                extra = *(uint64_t*)&((Struct_140be4d00_unk10_el*)unk10)[mappedIndex].unk08;
                            }
                        }
                    }
                    if (nestedMachine) {
                        machine = nestedMachine;
                        unk34 = transitionData->toNestedStateId;
                    }
                }
                if (machine && (int32_t)hkbStateMachine_getStateIndex(machine, unk34, 0) >= 0) {
                    OutEntry entry;
                    entry.machine = (char*)machine;
                    entry.extra = extra;
                    entry.stateId = unk34;
                    unsigned idx;
                    {
                        ScrapAllocFunctor func(((char*)object));
                        idx = BSTArrayBase_AddUninitialized(&object->size, (IAllocatorFunctor*)&func, object->capacity, 0x18);
                    }
                    if (idx != 0xFFFFFFFFu) {
                        OutEntry* dst = (OutEntry*)object->data;
                        dst[idx] = entry;
                    }
                    result = true;
                }
            }
            ++index;
            offset += 0x10;
        } while (index < arr.m_size);
    }

    return result;
}
