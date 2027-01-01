// name: hkbStateMachine::setState  // src: LE_MAP (?setState@hkbStateMachine@@QAEXHABVhkbContext@@_N11@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// sub_140af4600: transitions state or evaluates transition array and invokes state update callbacks
#include "types/hkbContext.h"
#include "types/Struct_140af4600.h"
#include "types/hkbStateMachine.h"
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_140c40020_unk08: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140c40020_unk08 {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
}

namespace {
// Struct_140af4600_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4600_unk00 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (medium)
};
static_assert(sizeof(Struct_140af4600_unk00) == 0x60, "Struct_140af4600_unk00 layout");
}

namespace {
// Struct_140af4600_off_1420BCE08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af4600_off_1420BCE08 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140af4600_off_1420BCE08) == 0x28, "Struct_140af4600_off_1420BCE08 layout");
}

namespace {
// Struct_140af4600_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140af4600_a3 {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char _pad_10[0x20];
    unsigned char unk30;  // 30
    unsigned char _pad_31[0x7];
};
static_assert(sizeof(Struct_140af4600_a3) == 0x38, "Struct_140af4600_a3 layout");
}

namespace {
struct TempArr {
    void* data;
    int32_t size;
    int32_t cap;
};
}

extern "C" void hkbStateMachine_findBestTransitions(hkbStateMachine* self, char* behaviorGraph, unsigned int eventId, unsigned int fromStateId, unsigned int toStateId, bool ignoreEvents, bool ignoreToState, void* a8, void* ctxRef, TempArr* outRecords);  // 140af5a90
extern "C" void hkbStateMachine_requestTransitions(hkbStateMachine* self, void* ctx, TempArr* a3, unsigned int eventKey, bool recomputeKeep, bool keepPrevFlag);  // 140af6700
extern "C" void hkbStateMachine_endTransition(hkbStateMachine* self, unsigned int idx, void* ctx);  // 140af7730
extern "C" void hkbStateMachine_setStateInternal(char* self, unsigned int stateId, unsigned long long keepPrev, void** ctx, bool recurse);  // 140af7e60
extern "C" void* DAT_1420bce08;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140af4600(hkbStateMachine* self /* src: GUESS (medium) */, unsigned int stateId /* name src: FO4_PDB */, hkbContext* context /* name src: FO4_PDB */, bool ignoreTransitions /* name src: FO4_PDB */, bool forceTransition /* name src: FO4_PDB */, unsigned char clearStateHistory /* name src: FO4_PDB */) {
    Struct_140af4600* stateData = (Struct_140af4600*)((Struct_140af4600_unk00*)context->character)->behaviorGraph;
    if (self->isActive && !ignoreTransitions) {
        if (self->canTransition((char*)stateData)) {
            void* eventData = ((Struct_140c40020_unk08*)(*(uint64_t*)&context->behavior))->unkB8;
            unsigned int fromStateId = self->currentStateID;
            TempArr arr;
            arr.data = nullptr;
            arr.size = 0;
            arr.cap = 0x80000000;
            hkbStateMachine_findBestTransitions(self, (char*)stateData, 0xFFFFFFFF, fromStateId, stateId, true, false, eventData, context, &arr);
            if (arr.size > 0) {
                hkbStateMachine_requestTransitions(self, context, &arr, 0xFFFFFFFF, true, clearStateHistory != 0);
                int32_t cap = arr.cap;
                arr.size = 0;
                if (cap >= 0) {
                    (*(void (**)(void*, void*, unsigned int))((Struct_140af4600_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                        &hkContainerHeapAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFF) << 4);
                }
                return;
            }
            int32_t cap = arr.cap;
            arr.size = 0;
            if (cap >= 0) {
                (*(void (**)(void*, void*, unsigned int))((Struct_140af4600_off_1420BCE08*)hkContainerHeapAllocator_s_alloc)->unk20)(
                    &hkContainerHeapAllocator_s_alloc, arr.data, (cap & 0x3FFFFFFF) << 4);
            }
        }
        if (!forceTransition) {
            return;
        }
    }
    hkbStateMachine_endTransition(self, self->activeTransitions.size - 1, context);
    self->delayedTransitions.size = 0;
    *(uint8_t*)&self->stateOrTransitionChanged = 1;
    stateData->hasStateChanged = ((char)stateData->hasStateChanged != 0) | 1;
    (*(uint8_t*)&context->eventTriggeredTransition) = 1;
    hkbStateMachine_setStateInternal((char*)self, stateId, clearStateHistory, (void**)context, false);
    self->setSyncVariable((long long*)context, stateId);
}
