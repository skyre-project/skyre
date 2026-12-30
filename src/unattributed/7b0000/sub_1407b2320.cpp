// name: UpdateTimedStateTransition  // src: GUESS (confidence: low) (GetTickCount timestamps on state, BSFixedString assignments, record flag at +0x30 gates transitions)
#include "types/MotionGestureEvent.h"
#include <windows.h>
#include "types/UserEvents.h"
#include "global_names.h"  // global names

namespace {
// Struct_1407b2320_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1407b2320_record {
    unsigned char _pad_0[0x28];
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x3];
    unsigned int acceleration;  // 34  src: GUESS (medium)
};
static_assert(sizeof(Struct_1407b2320_record) == 0x38, "Struct_1407b2320_record layout");
}

namespace {
// Struct_1407b2320_state: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1407b2320_state {
    unsigned char _pad_0[0x58];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x8];
    unsigned long long unk68;  // 68
    unsigned char _pad_70[0x10];
    unsigned int acceleration;  // 80  src: GUESS (medium)
    unsigned char _pad_84[0x4];
    void* unk88;                        // 88
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned char _pad_9C[0x4];
};
static_assert(sizeof(Struct_1407b2320_state) == 0xA0, "Struct_1407b2320_state layout");
}

extern "C" void* InputEvent_QUserEvent_7eed0(void);  // 14017eed0
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" UserEvents* DAT_1432048d0;  // class: UserEvents (qw1: typed_globals.csv)

// Timed state update: refresh the tick and pair fields on state from record, then emit transitions into out.
extern "C" void sub_1407b2320(Struct_1407b2320_state* state /* src: GUESS (medium) */, Struct_1407b2320_record* record /* src: GUESS (medium) */, MotionGestureEvent* out /* src: GUESS (medium) */) {
    void* pending;  // src: GUESS (medium)
    char** dest;  // src: GUESS (medium)
    unsigned int key;  // src: GUESS (low)
    unsigned int savedValue;  // src: GUESS (medium)
    void* cur;  // src: GUESS (medium)

    if (record->unk30 == 0) {
        if (record->unk2C == state->unk90 &&
            state->unk98 == record->unk28) {
            state->unk98 = 0xFFFFFFFF;
            pending = InputEvent_QUserEvent_7eed0();
            dest = (char**)&out->userEvent;
            goto L17;
        }
        cur = (*(void* (**)(void*))(*(char**)record + 0x10))(record);
        if (*(char**)cur != (char*)state->unk88 || record->unk30)
            goto L18;
        savedValue = state->acceleration;
        state->unk68 = 0;
        state->unk58 = 0;
        out->acceleration = savedValue;
        *(unsigned char*)&out->isPressed = 1;
        state->acceleration = 0;
        state->unk94 = 0xFFFFFFFF;
        goto L16;
    }

    if (state->unk68 != 0) {
        if (state->unk90 == record->unk2C) {
            key = record->unk28;
            if (state->unk94 != key) {
                state->unk98 = key;
                pending = InputEvent_QUserEvent_7eed0();
                dest = (char**)&out->userEvent;
                goto L17;
            }
        }
        cur = (*(void* (**)(void*))(*(char**)record + 0x10))(record);
        if (*(char**)cur == (char*)state->unk88 || !record->unk30)
            goto L18;
        // Tick stamp for the elapsed-time check on the next pass.
        state->unk58 = GetTickCount();
        state->unk68 = 0;
    L16:
        pending = InputEvent_QUserEvent_7eed0();
        dest = (char**)&state->unk88;
    L17:
        BSFixedString_assign_b11e0(dest, pending);
    L18:
        if (state->unk58 != 0) {
            BSFixedString_assign_b11e0(&out->userEvent, &g_pUserEvents->dualAttack);
            out->acceleration = state->acceleration;
            *(unsigned char*)&out->isPressed = 1;
            state->acceleration = 0;
            state->unk58 = 0;
        }
        return;
    }

    state->unk68 = GetTickCount();
    cur = (*(void* (**)(void*))(*(char**)record + 0x10))(record);
    BSFixedString_assign_b11e0(&state->unk88, cur);
    state->acceleration = record->acceleration;
    state->unk94 = record->unk28;
    state->unk90 = record->unk2C;
    state->unk98 = 0xFFFFFFFF;
    pending = InputEvent_QUserEvent_7eed0();
    dest = (char**)&out->userEvent;
    goto L17;
}
