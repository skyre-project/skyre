// name: UIEventQueue::DispatchCurrentEntry  // src: GUESS (confidence: low) (forwards the current entry of a list held by the state at +0x68 to sub_1415c1cc0 with code 0x10)
// sub_1415dee10: reads the cursor of a list in the state object, and when it is in range and not zero, tail-forwards
// the payload of the current entry to sub_1415c1cc0 with code 0x10, passing the state as the third argument. Otherwise it returns the cursor.

namespace {
struct Struct_1415dee10_state;

// Struct_1415dee10_self: the object passed in; only the state pointer at +0x68 is used; src: SHAPE (class not known)
struct Struct_1415dee10_self {
    unsigned char _pad_0[0x68];
    Struct_1415dee10_state* state;  // 68
};
static_assert(sizeof(Struct_1415dee10_self) == 0x70, "Struct_1415dee10_self layout");

// Struct_1415dee10_entry: one list entry; only the payload at +0xA0 is used; src: SHAPE (class not known)
struct Struct_1415dee10_entry {
    unsigned char _pad_0[0xA0];
    void* payload;  // A0
};
static_assert(sizeof(Struct_1415dee10_entry) == 0xA8, "Struct_1415dee10_entry layout");

// Struct_1415dee10_state: cursor and entry table; src: SHAPE (class not known)
struct Struct_1415dee10_state {
    unsigned char _pad_0[0x58];
    unsigned int cursor;  // 58
    unsigned char _pad_5C[0x24];
    Struct_1415dee10_entry** entries;  // 80
    unsigned char _pad_88[0x8];
    int count;                          // 90
    unsigned char _pad_94[0x4];         // 94, alignment padding to 8
};
static_assert(sizeof(Struct_1415dee10_state) == 0x98, "Struct_1415dee10_state layout");
}

// sub_1415c1cc0: DispatchUIEvent; the tail call passes code, payload and state in rcx, rdx, r8; src: GUESS (confidence: low) (callers are UI input and native code)
extern "C" unsigned long long SendMarketplaceEvent_c1cc0(unsigned int code /* src: GUESS (high) */, void* payload /* src: GUESS (high) */, Struct_1415dee10_state* state /* src: GUESS (high) */);  // 1415c1cc0

extern "C" unsigned long long sub_1415dee10(Struct_1415dee10_self* self /* src: GUESS (high) */) {
    Struct_1415dee10_state* state = self->state;
    const unsigned int cursor = state->cursor;
    if ((int)cursor < state->count && cursor != 0) {
        void* payload = state->entries[cursor]->payload;
        return SendMarketplaceEvent_c1cc0(0x10, payload, state);
    }
    return cursor;
}
