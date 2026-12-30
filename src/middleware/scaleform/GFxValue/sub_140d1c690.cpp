// name: GASExecutionContext::WithStackHolder::WithStackHolder  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.610; declared GASExecutionContext::WithStackHolder::WithStackHolder(GMemoryHeap *,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Clones a pointer-array container: vcall alloc(0x18), copy count/data from source, resize via sub_140d175c0, memcpy 16-byte elements.
#include "types/GASExecutionContext__WithStackHolder.h"
#include <string.h>
#include <stdint.h>

namespace {
// Struct_140d1c690_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c690_a3 {
    void* elements;                        // 00  src: GUESS (medium)
    void* elementCount;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c690_a3) == 0x10, "Struct_140d1c690_a3 layout");
}

namespace {
// Struct_140d1c690_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d1c690_v5 {
    void* elements;                        // 00  src: GUESS (medium)
    void* elementCount;                        // 08  src: GUESS (medium)
    void* capacity;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d1c690_v5) == 0x18, "Struct_140d1c690_v5 layout");
}

extern "C" void GArrayDataBase_Reserve_175c0(void* a, void* b, unsigned long long n);  // 140d175c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void** sub_140d1c690(GASExecutionContext__WithStackHolder* self, void* heap /* src: GUESS (low) */, Struct_140d1c690_a3* object /* src: GUESS (low) */) {
    self->unk00 = heap;
    if (object) {
        Struct_140d1c690_v5* pheapAddr = (Struct_140d1c690_v5*)(*(void* (**)(void*, int, int))(*(char**)heap + 0x50))(heap, 0x18, 0);
        Struct_140d1c690_v5* stackArray = pheapAddr;
        if (pheapAddr) {
            pheapAddr->elements = 0;
            pheapAddr->elementCount = 0;
            pheapAddr->capacity = 0;
            unsigned long long unk08 = (unsigned long long)object->elementCount;
            void* unk00 = object->elements;
            if (unk08) {
                GArrayDataBase_Reserve_175c0(pheapAddr, pheapAddr, unk08 + (unk08 >> 2));
                void* destination = stackArray->elements;
                stackArray->elementCount = (void*)unk08;
                memcpy(destination, unk00, 0x10 * unk08);
            }
            self->withStack = stackArray;
            return (void**)self;
        } else {
            self->withStack = 0;
            return (void**)self;
        }
    } else {
        self->withStack = 0;
        return (void**)self;
    }
}
