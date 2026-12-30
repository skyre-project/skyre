// name: hkbStateMachine::updateTransitions  // src: LE_MAP (?updateTransitions@hkbStateMachine@@AAEXABVhkbContext@@H_N@Z, grow rv6 G1)
// sub_140af7a90: slot-match dispatch / buffer-build + vtable release (size 352)
#include "types/hkMemoryAllocator.h"
#include "types/Struct_140c40020.h"
#include "types/hkbStateMachine.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140af7a90_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140af7a90_unk00 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140af7a90_unk00) == 0x60, "Struct_140af7a90_unk00 layout");
}

namespace {
// Struct_140af7a90_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af7a90_v6 {
    unsigned char _pad_0[0xB8];
    void* unkB8;  // B8
};
static_assert(sizeof(Struct_140af7a90_v6) == 0xC0, "Struct_140af7a90_v6 layout");
}

namespace {
// Struct_140af7a90_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140af7a90_v7 {
    unsigned char _pad_0[0x58];
    void* unk58;  // 58
};
static_assert(sizeof(Struct_140af7a90_v7) == 0x60, "Struct_140af7a90_v7 layout");
}

namespace {
struct Buf {
    short* data;
    int count;
    int cap;
};
}

extern "C" bool hkbStateMachine_isThereNextClosestStateId(hkbStateMachine* self, unsigned int idx, int eventId, unsigned int* out);  // 140af50e0
extern "C" void hkbStateMachine_setState(hkbStateMachine* self, unsigned int idx, void* context, int z, bool f1, bool f2);  // 140af4600
extern "C" void hkbStateMachine_findBestTransitions(hkbStateMachine* self, void* rdx, int eventId, int r9, int z5, bool f6, bool f7, void* p8, void* ctxRef, void* outRecords);  // 140af5a90
extern "C" void hkbStateMachine_requestTransitions(hkbStateMachine* self, Struct_140c40020* ctx, void* buf, int eventKey, bool f5, bool f6);  // 140af6700
extern "C" char DAT_1420bce08[];

extern "C" void sub_140af7a90(hkbStateMachine* self, Struct_140c40020* context, int eventId) {
    unsigned int stateId;
    if (eventId != -1 && (self->transitionToNextHigherStateEventID == eventId || self->transitionToNextLowerStateEventID == eventId)) {
        if (self->states.size > 1) {
            if (hkbStateMachine_isThereNextClosestStateId(self, self->currentStateID, eventId, &stateId))
                hkbStateMachine_setState(self, stateId, context, 0, true, false);
        }
    } else if (self->canTransition((char*)((Struct_140af7a90_unk00*)context->character)->unk58)) {
        Struct_140af7a90_v6* unk08 = (Struct_140af7a90_v6*)context->rootBehavior;
        Struct_140af7a90_v7* unk00 = (Struct_140af7a90_v7*)context->character;
        int currentStateID = self->currentStateID;
        Buf buffer;
        buffer.cap = 0x80000000;
        buffer.data = nullptr;
        buffer.count = 0;
        hkbStateMachine_findBestTransitions(self, unk00->unk58, eventId, currentStateID, 0, false, true, unk08->unkB8, context, &buffer);
        if (buffer.count > 0)
            hkbStateMachine_requestTransitions(self, context, &buffer, eventId, false, false);
        buffer.count = 0;
        if (buffer.cap >= 0) {
            unsigned int n = ((unsigned int)buffer.cap & 0x3fffffffu) << 4;
            ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(buffer.data, n);
        }
    }
}
