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
    int unk68;  // 68
};
}

namespace {
// Struct_140af9290_data: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140af9290_data {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
}

namespace {
// Struct_140af9290_item: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af9290_item {
    unsigned char _pad_0[0x68];
    int unk68;  // 68
};
static_assert(sizeof(Struct_140af9290_item) == 0x6C, "Struct_140af9290_item layout");
}

struct Map;
extern "C" char DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" unsigned long long hkMapBase_insert_a6a60(Map* m, void* alloc, unsigned long long key, unsigned long long val);  // 140aa6a60
extern "C" void hkMapBase_unsigned_long_long_unsigned_long_long_reserve(void* m, void* alloc, int n);  // 140aa6d10
extern "C" void hkbStateMachine_setCurrentStateID(hkbStateMachine* self, unsigned int v);  // 140af94f0

extern "C" unsigned int sub_140af9290(hkbStateMachine* a1) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    Struct_140af1980* v3 = (Struct_140af1980*)obj->blockAlloc(0x10);
    if (v3) {
        v3->unk00 = 0;
        v3->unk08 = 0;
        v3->unk0C = -1;
    }
    int n = a1->states.size;
    a1->stateIdToIndexMap = v3;
    if (n) {
        hkMapBase_unsigned_long_long_unsigned_long_long_reserve(v3, hkContainerHeapAllocator_s_alloc, n);
        long long k = ((Struct_140af9290_data_b*)(*(char**)a1->states.data))->unk68;
        if (k)
            hkMapBase_insert_a6a60((Map*)a1->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc, k, 0);
        int v6 = 1;
        if (a1->states.size > 1) {
            long long v7 = 8;
            do {
                Struct_140af9290_item* item = (Struct_140af9290_item*)*(char**)(v7 + (char*)a1->states.data);
                if (!item->unk68)
                    item->unk68 = v6;
                hkMapBase_insert_a6a60((Map*)a1->stateIdToIndexMap, hkContainerHeapAllocator_s_alloc,
                                       (unsigned long long)(long long)((Struct_140af9290_data*)(*(char**)(v7 + (char*)a1->states.data)))->unk68,
                                       (unsigned long long)(long long)v6++);
                v7 += 8;
            } while (v6 < a1->states.size);
        }
    }
    hkbStateMachine_setCurrentStateID(a1, a1->startStateID);
    unsigned int result = a1->startStateID;
    a1->previousStateID = result;
    return result;
}
