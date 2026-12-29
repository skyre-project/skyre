// name: BSScript::Internal::VirtualMachine::Release  // src: FO4_PDB (order: between 1414afeb0 and 1414b1a80; same size, bytes alike, no other candidate close, 1 direct neighbour paired; FO4 size 72, here 72)
// Conditional reset of object state at this+0x98/+0xd0 with vcall on this+0x18 when flag +0x827d set.

namespace {
// Struct_1414b01d0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414b01d0_unk18 {
    unsigned char _pad_0[0x38];
    unsigned char unk38[0x8];  // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414b01d0_unk18) == 0x40, "Struct_1414b01d0_unk18 layout");
}

namespace {
// Struct_1414b01d0_pendingState: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414b01d0_pendingState {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
static_assert(sizeof(Struct_1414b01d0_pendingState) == 0x18, "Struct_1414b01d0_pendingState layout");
}

namespace {
// Struct_1414b01d0_self_unk98: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1414b01d0_self::unk98; class not known)
struct Struct_1414b01d0_self_unk98 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_1414b01d0_self_unk98) == 0x10, "Struct_1414b01d0_self_unk98 layout");
}

namespace {
// Struct_1414b01d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BSScript::Internal::VirtualMachine at the same offsets
struct Struct_1414b01d0_self {
    unsigned char _pad_0[0x18];
    Struct_1414b01d0_unk18* unk18;  // 18
    unsigned char _pad_20[0x78];
    Struct_1414b01d0_self_unk98* objectBindPolicy;  // 98
    unsigned char _pad_A0[0x30];
    long long unkD0;  // D0
    unsigned char _pad_D8[0x81A5];
    unsigned char initialized;  // 827D
    unsigned char _pad_827E[0x2];
};
static_assert(sizeof(Struct_1414b01d0_self) == 0x8280, "Struct_1414b01d0_self layout");
}
extern "C" long long sub_1414b01d0(Struct_1414b01d0_self* self /* src: GUESS (high) */) {
    Struct_1414b01d0_pendingState* pendingState = 0;  // src: GUESS (low)
    if (self->initialized) {
        (*(void (**)(void*))(self->unk18)->unk38)(&self->unk18);
        self->objectBindPolicy->unk08 = 0;
        pendingState = (Struct_1414b01d0_pendingState*)self->objectBindPolicy;
        pendingState->unk10 = 0;
        self->unkD0 = 0;
        self->initialized = 0;
    }
    return (long long)pendingState;  // src: GUESS (low)
}
