// name: hkbBehaviorGraph::setActiveGeneratorLocalTime  // src: GUESS (confidence: medium) (sets a generator's local time and passes it on to the active nodes below it, with flags on the stack allocator)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140acdfe0: TLS arena alloc of (n+0x80)&~0x7F bytes, per-node flag/float propagation over a1[0x13..0x15] graph, then arena free/bump-back.
#include "types/Struct_140acbb50.h"
#include "types/hkMemoryRouter.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140acbb50_unk00_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140acbb50_unk00_el {
    unsigned char unk00[0x90];  // 00
};
}

namespace {
// Struct_140acdfe0_Value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_Value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140acdfe0_Value) == 0x28, "Struct_140acdfe0_Value layout");
}

namespace {
// Struct_140acdfe0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_a1 {
    unsigned char _pad_0[0x98];
    void* unk98;                        // 98
    void* unkA0;                        // A0
    void* unkA8;                        // A8
};
static_assert(sizeof(Struct_140acdfe0_a1) == 0xB0, "Struct_140acdfe0_a1 layout");
}

namespace {
// Struct_140acdfe0_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140acdfe0_result) == 0x30, "Struct_140acdfe0_result layout");
}

namespace {
// Struct_140acdfe0_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_v14 {
    unsigned char _pad_0[0x58];
    void* node;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x8];
    int delegateIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x4];
    int childCount;                          // 70  src: GUESS (medium)
    int firstChild;                          // 74  src: GUESS (medium)
    int syncPartnerIndex;                          // 78  src: GUESS (medium)
    unsigned char _pad_7C[0x9];
    unsigned char isActive;  // 85  src: GUESS (low)
    unsigned char _pad_86[0x3];
    unsigned char isDelegated;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140acdfe0_v14) == 0x90, "Struct_140acdfe0_v14 layout");
}

namespace {
// Struct_140acdfe0_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_v15 {
    unsigned char _pad_0[0x40];
    float duration;                        // 40  src: GUESS (low)
    float localTime;                        // 44  src: GUESS (medium)
};
static_assert(sizeof(Struct_140acdfe0_v15) == 0x48, "Struct_140acdfe0_v15 layout");
}

namespace {
// Struct_140acdfe0_v16: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140acdfe0_v16 {
    unsigned char _pad_0[0x40];
    float duration;                        // 40  src: GUESS (low)
    float localTime;                        // 44  src: GUESS (medium)
    unsigned char _pad_48[0x20];
    int delegateIndex;  // 68  src: GUESS (low)
    unsigned char _pad_6C[0x1D];
    unsigned char isDelegated;  // 89  src: GUESS (low)
    unsigned char _pad_8A[0x6];
};
static_assert(sizeof(Struct_140acdfe0_v16) == 0x90, "Struct_140acdfe0_v16 layout");
}

struct Lifo;

extern "C" unsigned long DAT_14325a844;

extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* self, unsigned long long a, long long b);  // 140aa6960
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
// hkfix: 2nd arg is a float in xmm1 (retail loads v16+0x44), not a pointer.
extern "C" void hkbGeneratorSyncInfo_findActiveInterval(void* a, float b, void* c);  // 140adc520
extern "C" void hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(void* a, void* b, void* c);  // 140adc8d0
extern "C" void* hkLifoAllocator_slowBlockFree(void* a, void* b, int c);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char** sub_140acdfe0(hkbBehaviorGraph* self, unsigned long long key /* src: GUESS (medium) */, float value /* src: GUESS (low) */) {
    int templateIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->activeNodeTemplateToIndexMap.unk00, key, -1LL);
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (templateIndex + 0x80) & 0xFFFFFF80;
    char* current = (char*)Value->stack.cur;
    char* newCurrent = current + allocSize;
    if (allocSize > Value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)Value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)Value, allocSize);
    else
        Value->stack.cur = newCurrent;

    hkString_memSet(current, 0, (char*)(uintptr_t)(unsigned)(templateIndex + 1));
    __int64 startIndex = templateIndex;
    __int64 remaining = templateIndex;
    current[templateIndex] = 1;
    if (templateIndex >= 0) {
        __int64 position = 0x90LL * templateIndex;
        do {
            if (current[remaining]) {
                Struct_140acbb50* activeNodes = self->activeNodes;
                __int64 unk00 = (long long)activeNodes->nodes;
                Struct_140acdfe0_v14* nodeInfo = (Struct_140acdfe0_v14*)(position + (long long)activeNodes->nodes);
                if (nodeInfo->isActive) {
                    Struct_140acdfe0_v15* object;
                    if (nodeInfo->isDelegated)
                        object = (Struct_140acdfe0_v15*)&((Struct_140acbb50_unk00_el*)unk00)[nodeInfo->delegateIndex];
                    else
                        object = (Struct_140acdfe0_v15*)(position + (long long)activeNodes->nodes);
                    if (remaining == startIndex) {
                        object->localTime = value;
                    } else {
                        Struct_140acdfe0_v16* syncPartner = (Struct_140acdfe0_v16*)&((Struct_140acbb50_unk00_el*)unk00)[nodeInfo->syncPartnerIndex];
                        if (syncPartner->isDelegated)
                            syncPartner = (Struct_140acdfe0_v16*)&((Struct_140acbb50_unk00_el*)unk00)[syncPartner->delegateIndex];
                        if (object->duration == 0.0f || syncPartner->duration == 0.0f) {
                            *(unsigned int*)&object->localTime = *(unsigned int*)&syncPartner->localTime;
                        } else {
                            char buffer[16];
                            hkbGeneratorSyncInfo_findActiveInterval(syncPartner, syncPartner->localTime, buffer);
                            hkbGeneratorSyncInfo_getLocalTimeFromSyncPosition(object, buffer, &object->localTime);
                        }
                    }
                    typedef void (*VFn)(void*, float);
                    // hkfix: the object is the POINTER stored at +0x58 (retail: mov rcx,[rdi+0x58]; mov rax,[rcx]).
                    char* obj = (char*)nodeInfo->node;
                    (*(VFn*)(*(char**)obj + 0xD0))(obj, object->localTime);
                    int unk70 = nodeInfo->childCount;
                    int i = 0;
                    int childSlot;
                    while (i < unk70) {
                        childSlot = i + nodeInfo->firstChild;
                        ++i;
                        current[((int*)(*(long long*)self->activeNodesChildrenIndices.unk00))[childSlot]] = 1;
                    }
                }
            }
            position -= 0x90;
            --remaining;
        } while (remaining >= 0);
    }

    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (allocSize + 0xF) & 0xFFFFFFF0;
    if (allocSize > result->stack.slabSize || &current[size] != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == (char*)current)
        return (char**)hkLifoAllocator_slowBlockFree(result, current, size);
    result->stack.cur = current;
    return (char**)result;
}
