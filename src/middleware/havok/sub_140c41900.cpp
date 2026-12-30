// name: hkbCpuBehaviorJob::simulateCpuJob  // src: LE_MAP (?simulateCpuJob@hkbCpuBehaviorJob@@CAXAAVGenerateWorkingData@hkbBehaviorGraph@@@Z, matched by unique string "Stprepare children outputs")
// sub_140c41900: hkbBehaviorGraph CPU node generation step
#include "types/hkMemoryRouter.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_MonitorPush1_cur: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_MonitorPush1_cur {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    char* unk10;                        // 10
    unsigned char unk18[0x8];           // 18
};
}

namespace {
// Struct_140c41900_unk98_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41900_unk98_el {
    unsigned char nodeInfo[0x90];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c41900_nodes_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41900_nodes_el {
    unsigned char _pad_0[0x85];
    unsigned char isGenerator;                // 85  src: GUESS (medium)
    unsigned char _pad_86[0xA];         // 86
};
}

namespace {
// Struct_140c41900_unk58_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140c41900_unk58_el {
    unsigned char outputBuffer[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140c41900_trk_b: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_140c41900_trk_b {
    unsigned char _pad_0[0x12];
    unsigned short elementCount;  // 12  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    int weight;                          // 18  src: GUESS (medium)
    unsigned char trackFlags;                // 1C  src: GUESS (medium)
};
}

namespace {
// Struct_140c41900_nodeClone: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41900_nodeClone {
    unsigned char _pad_0[0xB8];
    unsigned char unkB8[0x8];  // B8
};
}

namespace {
// Struct_140c41900_listener: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c41900_listener {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];  // 18
};
}

namespace {
// Struct_140c41900_trk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41900_trk {
    unsigned char _pad_0[0x4];
    int trackCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41900_trk) == 0x8, "Struct_140c41900_trk layout");
}

namespace {
// Struct_140c41900_graphData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c41900_graphData {
    unsigned char _pad_0[0x98];
    void* activeNodes;  // 98  src: GUESS (medium)
};
static_assert(sizeof(Struct_140c41900_graphData) == 0xA0, "Struct_140c41900_graphData layout");
}

namespace {
// Struct_140c41900_a1_unk48: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140c41900_a1::unk48; class not known)
struct Struct_140c41900_a1_unk48 {
    unsigned char _pad_0[0x8];
    void* unk08;  // 08
    unsigned char _pad_10[0x18];
    char* unk28;  // 28
};
static_assert(sizeof(Struct_140c41900_a1_unk48) == 0x30, "Struct_140c41900_a1_unk48 layout");
}

namespace {
// Struct_140c41900_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41900_a1 {
    unsigned char _pad_0[0x40];
    void* behaviorGraph;                        // 40  src: GUESS (medium)
    Struct_140c41900_a1_unk48* context;   // 48  src: GUESS (medium)
    void* chosen;                        // 50  src: GUESS (low)
    void* outputBuffer;                        // 58  src: GUESS (low)
    void* unk60;                        // 60
    unsigned char _pad_68[0xC];
    int index;  // 74  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41900_a1) == 0x78, "Struct_140c41900_a1 layout");
}

namespace {
// Struct_140c41900_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41900_v1 {
    unsigned char _pad_0[0x98];
    void* activeNodes;  // 98  src: GUESS (medium)
    unsigned char _pad_A0[0x8];
    void* childTable;  // A8  src: GUESS (low)
    unsigned char _pad_B0[0x48];
    void* outIdxTable;  // F8  src: GUESS (low)
};
static_assert(sizeof(Struct_140c41900_v1) == 0x100, "Struct_140c41900_v1 layout");
}

namespace {
// Struct_140c41900_v6: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140c41900_v6 {
    unsigned char _pad_0[0x50];
    void* nodeTemplate;                        // 50  src: GUESS (medium)
    void* nodeClone;                        // 58  src: GUESS (low)
    void* behaviorGraph;                        // 60  src: GUESS (medium)
    unsigned char _pad_68[0x8];
    int numChildren;                          // 70  src: GUESS (low)
    int firstChildIndex;                          // 74  src: GUESS (medium)
    unsigned char _pad_78[0xD];
    unsigned char isGenerator;  // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140c41900_v6) == 0x88, "Struct_140c41900_v6 layout");
}

namespace {
struct Lifo {
    char pad0[0x10];
    int32_t slabSize;
    int32_t pad14;
    char* cur;
    char* end;
    char* firstNonLifo;
    char pad30[0x28];
    void* externalAlloc;
};
}

extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkLifoAllocator_slowBlockFree(Lifo* self, void* p, int n);  // 140aa3430
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* alloc, void* p);  // 140aa3a70
extern "C" int hkbBindable_copyVariablesToMembers(char* self, void* arg, bool only);  // 140adba30

extern "C" uint32_t DAT_14325a844;
extern "C" uint32_t DAT_14325a8e0;

extern "C" char str_1419ba240[];
extern "C" char str_141a12810[];
extern "C" char str_141a12830[];
extern "C" char str_141a12850[];
extern "C" char str_141a12868[];
extern "C" char str_141a12878[];
extern "C" char str_141a12890[];
extern "C" char str_141a128a0[];

namespace {
struct MonitorStream {
    char* start;
    char* cur;
    char* end;
    char* capacityEnd;
};

struct OutputSlot {
    char* tracks;
    uint8_t allocated;
    uint8_t pad[7];
};

__forceinline void MonitorPush2(const char* s1, const char* s2) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = ms->cur;
    if (cur < ms->capacityEnd) {
        *(const char**)cur = s1;
        *(const char**)&((Struct_MonitorPush1_cur*)cur)->unk10 = s2;
        *(uint32_t*)&((Struct_MonitorPush1_cur*)cur)->unk08 = __rdtsc();
        ms->cur = (char*)&((Struct_MonitorPush1_cur*)cur)->unk18[0];
    }
}

__forceinline void MonitorPush1(const char* s1) {
    MonitorStream* ms = (MonitorStream*)TlsGetValue(hkMonitorStream_m_instance);
    char* cur = ms->cur;
    if (cur < ms->capacityEnd) {
        *(const char**)cur = s1;
        *(uint32_t*)&((Struct_MonitorPush1_cur*)cur)->unk08 = __rdtsc();
        ms->cur = (char*)&((Struct_MonitorPush1_cur*)cur)->unk10;
    }
}
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140c41900(Struct_140c41900_a1* data /* name src: FO4_PDB */) {
    Struct_140c41900_v1* graph = (Struct_140c41900_v1*)data->behaviorGraph;
    int64_t idx = data->index;
    int32_t* outIdxTable = (int32_t*)graph->outIdxTable;
    int32_t** childTable = (int32_t**)graph->childTable;
    Struct_140c41900_v6* nodeRec = (Struct_140c41900_v6*)&((Struct_140c41900_unk98_el*)(*(char**)graph->activeNodes))[idx];

    if (nodeRec->isGenerator == 0) {
        data->index += 1;
        return;
    }

    MonitorPush2(str_LtgenerateANodeOnCPU, str_StprepareChildrenOutputs);

    int32_t numChildren = nodeRec->numChildren;

    hkMemoryRouter* lifo1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t size1 = (numChildren * 8 + 0x7F) & ~0x7F;
    OutputSlot** childrenOutputs = (OutputSlot**)lifo1->stack.cur;
    char* next1 = (char*)childrenOutputs + size1;
    if (size1 > lifo1->stack.slabSize || next1 > (char*)lifo1->stack.end) {
        childrenOutputs = (OutputSlot**)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo1, size1);
    } else {
        lifo1->stack.cur = next1;
    }

    hkMemoryRouter* lifo2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t size2 = ((numChildren << 4) + 0x7F) & ~0x7F;
    OutputSlot* slots = (OutputSlot*)lifo2->stack.cur;
    char* next2 = (char*)slots + size2;
    if (size2 > lifo2->stack.slabSize || next2 > (char*)lifo2->stack.end) {
        slots = (OutputSlot*)hkLifoAllocator_allocateFromNewSlab((Lifo*)lifo2, size2);
    } else {
        lifo2->stack.cur = next2;
    }

    int32_t activeCount = 0;
    int32_t i = 0;
    if (numChildren > 0) {
        OutputSlot** outPtr = childrenOutputs;
        OutputSlot* slotPtr = slots;
        do {
            int64_t childIdx = (*childTable)[nodeRec->firstChildIndex + i];
            Struct_140c41900_graphData* graphData = (Struct_140c41900_graphData*)data->behaviorGraph;
            char* nodes = *(char**)graphData->activeNodes;
            if (*(uint8_t*)&((Struct_140c41900_nodes_el*)nodes)[childIdx].isGenerator != 0) {
                int32_t outIdx = outIdxTable[childIdx * 3];
                OutputSlot* chosen;
                if (outIdx == -1) {
                    chosen = (OutputSlot*)data->chosen;
                } else {
                    if (slotPtr != nullptr) {
                        int32_t stride = (**(int32_t**)data->chosen) >> 4;
                        slotPtr->tracks = (char*)&((Struct_140c41900_unk58_el*)data->outputBuffer)[(int64_t)(stride * outIdx)];
                        slotPtr->allocated = 0;
                    }
                    chosen = &slots[activeCount];
                }
                ++activeCount;
                *outPtr = chosen;
                ++slotPtr;
                ++outPtr;
            }
            ++i;
        } while (i < numChildren);
    }

    MonitorPush1(str_StprepareMainOutput);

    int32_t mainOutIdx = outIdxTable[data->index * 3];
    char* mainTracks = *(char**)data->chosen;
    if (mainOutIdx != -1) {
        int32_t stride = (*(int32_t*)mainTracks) >> 4;
        mainTracks = (char*)&((Struct_140c41900_unk58_el*)data->outputBuffer)[(int64_t)(stride * mainOutIdx)];
    }

    OutputSlot mainOut;
    mainOut.tracks = mainTracks;
    mainOut.allocated = 0;

    if (activeCount != 1 || mainTracks != childrenOutputs[0]->tracks) {
        MonitorPush1(str_StclearTracks);

        Struct_140c41900_trk* trk = (Struct_140c41900_trk*)mainOut.tracks;
        int32_t tIdx = 0;
        if (trk->trackCount > 0) {
            int64_t offset = 0;
            do {
                *(int32_t*)&((Struct_140c41900_trk_b*)((char*)trk + offset))->weight = 0;
                trk = (Struct_140c41900_trk*)mainOut.tracks;
                *(uint8_t*)&((Struct_140c41900_trk_b*)((char*)trk + offset))->trackFlags &= 0xFE;
                trk = (Struct_140c41900_trk*)mainOut.tracks;
                if ((*(uint8_t*)&((Struct_140c41900_trk_b*)((char*)trk + offset))->trackFlags & 6) != 0) {
                    *(uint16_t*)&((Struct_140c41900_trk_b*)((char*)trk + offset))->elementCount = 0;
                    trk = (Struct_140c41900_trk*)mainOut.tracks;
                }
                ++tIdx;
                offset += 0x10;
            } while (tIdx < trk->trackCount);
        }
    }

    data->context->unk08 = nodeRec->behaviorGraph;
    char* nodeClone = (char*)nodeRec->nodeClone;

    MonitorPush1(str_StsyncVariables);

    bool synced = hkbBindable_copyVariablesToMembers(nodeClone, data->context, false);

    MonitorPush1(str_StcallGenerate);

    OutputSlot* outArg = (mainOutIdx == -1) ? (OutputSlot*)data->chosen : &mainOut;
    typedef void(__fastcall * GenerateFn)(char*, void*, OutputSlot**, OutputSlot*, float);
    GenerateFn genFn = *(GenerateFn*)&((Struct_140c41900_nodeClone*)(*(char**)nodeClone))->unkB8[0];
    genFn(nodeClone, data->context, childrenOutputs, outArg, 0.0f);

    MonitorPush1(str_StreverseSyncVariables);

    if (synced) {
        hkbBindable_copyVariablesToMembers(nodeClone, data->context, true);
    }

    if (data->unk60 == nullptr) {
        char* listener = data->context->unk28;
        if (listener != nullptr) {
            typedef void(__fastcall * ListenerFn)(char*, void*, OutputSlot*);
            ListenerFn lFn = *(ListenerFn*)&((Struct_140c41900_listener*)(*(char**)listener))->unk18[0];
            lFn(listener, nodeRec->nodeTemplate, &mainOut);
        }
    }

    data->context->unk08 = nullptr;

    MonitorPush1(str_lt);

    if (mainOut.allocated != 0) {
        void* tracksToFree = mainOut.tracks;
        hkMemoryRouter* lifoFree = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(lifoFree->heap, tracksToFree);
    }

    hkMemoryRouter* lifoRel2 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t alignedSize2 = (size2 + 0xF) & ~0xF;
    if (size2 > lifoRel2->stack.slabSize || (char*)slots + alignedSize2 != (char*)lifoRel2->stack.cur || (char*)lifoRel2->stack.firstNonLifoEnd == (char*)slots) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoRel2, slots, alignedSize2);
    } else {
        lifoRel2->stack.cur = slots;
    }

    hkMemoryRouter* lifoRel1 = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int32_t alignedSize1 = (size1 + 0xF) & ~0xF;
    if (size1 > lifoRel1->stack.slabSize || (char*)childrenOutputs + alignedSize1 != (char*)lifoRel1->stack.cur || (char*)lifoRel1->stack.firstNonLifoEnd == (char*)childrenOutputs) {
        hkLifoAllocator_slowBlockFree((Lifo*)lifoRel1, childrenOutputs, alignedSize1);
    } else {
        lifoRel1->stack.cur = childrenOutputs;
    }

    data->index += 1;
}
