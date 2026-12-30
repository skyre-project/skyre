// name: hkbStateMachine::finish  // src: FO4_PDB (hkbStateMachine::finish, obj order: same position between paired neighbours, sim 0.97)
#include "types/hkMemoryRouter.h"
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140af1980.h"
#include "types/hkbStateMachine.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af9290_data_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af9290_data_b {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af9290_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af9290_data {
    unsigned char _pad_0[0x68];
    int stateId;  // 68  src: GUESS (medium)
};
}

namespace {
// Struct_140af9290_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af9290_item {
    unsigned char _pad_0[0x68];
    int stateIndex;  // 68  src: GUESS (low)
};
static_assert(sizeof(Struct_140af9290_item) == 0x6C, "Struct_140af9290_item layout");
}

struct Map;
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* m, void* alloc, int n);  // 140aa6d10
extern "C" void hkbStateMachine_setCurrentStateID(hkbStateMachine* self, unsigned int v);  // 140af94f0

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" unsigned int sub_140af9290(hkbStateMachine* self /* src: GUESS (high) */) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    Struct_140af1980* idMap = (Struct_140af1980*)obj->blockAlloc(0x10);
    if (idMap) {
        idMap->entries = 0;
        idMap->entryCount = 0;
        idMap->hashMask = -1;
    }
    int n = self->states.size;
    self->stateIdToIndexMap = idMap;
    if (n) {
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(idMap, hkContainerHeapAllocator_s_alloc, n);
        long long k = ((Struct_140af9290_data_b*)(*(char**)self->states.data))->stateId;
        if (k)
            hkMapBase_insert_a6a60((Map*)self->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, k, 0);
        int stateIdx = 1;
        if (self->states.size > 1) {
            long long stateOff = 8;
            do {
                Struct_140af9290_item* item = (Struct_140af9290_item*)*(char**)(stateOff + (char*)self->states.data);
                if (!item->stateIndex)
                    item->stateIndex = stateIdx;
                hkMapBase_insert_a6a60((Map*)self->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc,
                                       (unsigned long long)(long long)((Struct_140af9290_data*)(*(char**)(stateOff + (char*)self->states.data)))->stateId,
                                       (unsigned long long)(long long)stateIdx++);
                stateOff += 8;
            } while (stateIdx < self->states.size);
        }
    }
    hkbStateMachine_setCurrentStateID(self, self->startStateID);
    unsigned int result = self->startStateID;
    self->previousStateID = result;
    return result;
}
