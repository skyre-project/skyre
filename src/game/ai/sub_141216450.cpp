// name: MovementControllerAI::ApplyActionToSlots  // src: GUESS (confidence: low) (loops a u32 index list, resolves slots in self's table, runs vcalls on held refs, releases them)
// Iterates a u32 index list, resolves each slot in a container, runs a vcall chain on each pair, then releases the held ref.
#include "types/MovementArbiter.h"
#include "polymorphic_object.h"
#include "types/MovementTweenerArbiter.h"
#include "types/MovementAgent.h"
#include "types/MovementControllerAI.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_141216450_slotRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216450_slotRef {
    void* agent;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216450_slotRef) == 0x8, "Struct_141216450_slotRef layout");
}

// Opaque_141216450_formTable: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141216450_formTable;

namespace {
// Struct_141216450_list: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141216450_list {
    unsigned char _pad_0[0x8];
    void* entries;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int entryCount;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_141216450_list) == 0x20, "Struct_141216450_list layout");
}

namespace {
// Struct_141216450_holder: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141216450_holder {
    unsigned char _pad_0[0x10];
    int capacityFlags;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    void* arbiters;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_141216450_holder) == 0x20, "Struct_141216450_holder layout");
}

namespace {
// Struct_141216450_pair: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141216450_pair {
    void* arbiterTable;                        // 00  src: GUESS (low)
    void* idList;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_141216450_pair) == 0x10, "Struct_141216450_pair layout");
}

extern "C" unsigned int sub_141217010(void* a);

extern "C" char sub_141216450(MovementControllerAI* self, unsigned int (*resolveIndex)(unsigned int) /* src: GUESS (low) */, Struct_141216450_pair* pair /* src: GUESS (low) */, Struct_141216450_list* list /* src: GUESS (low) */) {
    MovementTweenerArbiter* held = 0;  // src: GUESS (medium) ref acquired from the slot, released at loop end [retyped held -> MovementTweenerArbiter: GUESS (confidence: medium), read off the code]
    for (unsigned int listPos = 0; listPos < list->entryCount; listPos++) {  // src: GUESS (medium)
        unsigned int slotIndex = resolveIndex(((unsigned int*)list->entries)[(uintptr_t)listPos]);  // src: GUESS (medium)
        char* slotTable = (*(int*)&self->agentCapacity >= 0) ? (char*)self->agents : (char*)&self->agents;  // src: GUESS (medium)
        Struct_141216450_slotRef* slotRef = &((Struct_141216450_slotRef*)slotTable)[(uintptr_t)slotIndex];  // src: GUESS (medium)
        held = (MovementTweenerArbiter*)((uintptr_t)slotRef->agent & ~(uintptr_t)1);
        if (held)
            _InterlockedIncrement((volatile long*)&held->_refCount);
        Struct_141216450_list* idList = (Struct_141216450_list*)pair->idList;  // src: GUESS (medium)
        Struct_141216450_holder* holder = (Struct_141216450_holder*)pair->arbiterTable;  // src: GUESS (medium)
        for (unsigned int idPos = 0; idPos < idList->entryCount; idPos++) {  // src: GUESS (medium)
            unsigned int resolvedIdx = sub_141217010(&((unsigned long long*)idList->entries)[(uintptr_t)idPos]);  // src: GUESS (medium)
            Opaque_141216450_formTable* formTable = (Opaque_141216450_formTable*)((holder->capacityFlags >= 0) ? (char*)holder->arbiters : (char*)&holder->arbiters);  // src: GUESS (medium)
            char* form = (char*)((uintptr_t)((char**)formTable)[resolvedIdx] & ~(uintptr_t)1);  // src: GUESS (medium)
            char* heldVtbl = *(char**)held;  // src: GUESS (medium)
            long long arg = (long long)((MovementArbiter*)form)->GetPipelineStage();  // src: GUESS (low)
            if (((long long (*)(char*, long long))((const MovementAgent_vtbl*)heldVtbl)->GetPipelineStageInterface)((char*)held, arg))
                ((MovementArbiter*)form)->RemoveAgent(&held);
        }
        slotRef->agent = (char*)((uintptr_t)slotRef->agent & ~(uintptr_t)1);
        MovementAgent* owned = (MovementAgent*)((uintptr_t)slotRef->agent & ~(uintptr_t)1);  // src: GUESS (medium)
        owned->Kill();
        owned = (MovementAgent*)((uintptr_t)slotRef->agent & ~(uintptr_t)1);
        owned->Deactivate();
        owned = (MovementAgent*)((uintptr_t)slotRef->agent & ~(uintptr_t)1);
        owned->UnregisterWithController();
        if (held && _InterlockedExchangeAdd((volatile long*)&held->_refCount, -1) == 1)
            ((PolymorphicObject*)held)->DeletingDtor(1);
    }
    return 1;
}
