// name: hkbBehaviorGraph::startEchoOnSubgraph  // src: HAVOK_SDK (declared in hkbBehaviorGraph.h (echoDuration, generatorTemplate); starts an echo on the generator and the active nodes below it)
// locals: src: GUESS (confidence: medium) (named from their use)
// Fetches the TLS-backed bump allocator, carves a block for v4 slots, marks flagged entries via vtable +0xD8 and index table, then commits or falls back.
#include "types/hkMemoryRouter.h"
#include "types/Struct_140acbb50.h"
#include "types/hkbBehaviorGraph.h"
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_140ace230_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ace230_unk00 {
    unsigned char _pad_0[0xD8];
    unsigned char unkD8[0x8];  // D8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140ace230_unk00) == 0xE0, "Struct_140ace230_unk00 layout");
}

namespace {
// Struct_140ace230_e: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace230_e {
    unsigned char _pad_0[0x58];
    void* node;  // 58  src: GUESS (medium)
    unsigned char _pad_60[0x10];
    int childCount;                          // 70  src: GUESS (medium)
    int firstChildIndex;                          // 74  src: GUESS (medium)
    unsigned char _pad_78[0xD];
    char isActive;  // 85  src: GUESS (medium)
    unsigned char _pad_86[0x2];
};
static_assert(sizeof(Struct_140ace230_e) == 0x88, "Struct_140ace230_e layout");
}

namespace {
// Struct_140ace230_result: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace230_result {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x8];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_140ace230_result) == 0x30, "Struct_140ace230_result layout");
}

namespace {
// Struct_140ace230_value: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ace230_value {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;                        // 18
    unsigned long long unk20;           // 20
};
static_assert(sizeof(Struct_140ace230_value) == 0x28, "Struct_140ace230_value layout");
}

struct Lifo;

extern "C" unsigned int DAT_14325a844;
extern "C" void* hkLifoAllocator_allocateFromNewSlab(Lifo* self, int n0);  // 140aa31a0
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* self, unsigned long long a, unsigned long long b);  // 140aa6960
extern "C" void* hkLifoAllocator_slowBlockFree(void* self, char* p, int n);  // 140aa3430

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char** sub_140ace230(hkbBehaviorGraph* self, float f, unsigned long long generatorTemplate) {
    int nodeIndex = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(self->activeNodeTemplateToIndexMap.unk00, generatorTemplate, 0xFFFFFFFFFFFFFFFFull);
    hkMemoryRouter* value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int allocSize = (nodeIndex + 0x80) & 0xFFFFFF80;
    char* current = (char*)value->stack.cur;
    char* newCurrent = current + allocSize;
    if (allocSize > value->stack.slabSize || (unsigned long long)newCurrent > (unsigned long long)value->stack.end)
        current = (char*)hkLifoAllocator_allocateFromNewSlab((Lifo*)value, allocSize);
    else
        value->stack.cur = newCurrent;
    hkString_memSet(current, 0, (char*)(size_t)(unsigned)(nodeIndex + 1));
    long long remaining = nodeIndex;
    current[remaining] = 1;
    if (nodeIndex >= 0) {
        long long position = 0x90LL * nodeIndex;
        do {
            if (current[remaining]) {
                Struct_140acbb50* activeNodes = self->activeNodes;
                long long unk00 = (long long)activeNodes->nodes;
                Struct_140ace230_e* e = (Struct_140ace230_e*)((char*)unk00 + position);
                if (e->isActive) {
                    Struct_140acbb50* obj = (Struct_140acbb50*)e->node;
                    (*(void (**)(void*, float))((Struct_140ace230_unk00*)obj->nodes)->unkD8)(obj, f);
                }
                int unk70 = e->childCount;
                int i = 0;
                while (i < unk70) {
                    int childSlot = e->firstChildIndex + i;
                    ++i;
                    int* arr = *(int**)(self->activeNodesChildrenIndices.unk00);
                    current[arr[childSlot]] = 1;
                }
            }
            position -= 0x90;
            --remaining;
        } while (remaining >= 0);
    }
    hkMemoryRouter* result = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    int size = (allocSize + 0xF) & 0xFFFFFFF0;
    if (allocSize > result->stack.slabSize || current + size != (char*)result->stack.cur || (char*)result->stack.firstNonLifoEnd == (char*)current)
        return (char**)hkLifoAllocator_slowBlockFree(result, current, size);
    result->stack.cur = current;
    return (char**)result;
}
