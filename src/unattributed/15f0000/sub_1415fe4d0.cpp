// name: AnimationSequence::Reset  // src: GUESS (confidence: low) (notifies active child via vfunc+0xC0, copies time to prev slot, zeroes state fields, sets state to 3)
// Calls child[index] vfunc+0xC0 if count nonzero, then latches +0x6C into +0x70 and resets state at +0x6C..+0x80.

namespace {
// Struct_1415fe4d0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1415fe4d0_self {
    unsigned char _pad_0[0x68];
    unsigned int unk68;                 // 68
    float unk6C;                        // 6C
    float unk70;                        // 70
    unsigned int unk74;                 // 74
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned char _pad_88[0x58];
    void* unkE0;  // E0
    unsigned char _pad_E8[0x8];
    unsigned int unkF0;  // F0
    unsigned char _pad_F4[0x4];
};
static_assert(sizeof(Struct_1415fe4d0_self) == 0xF8, "Struct_1415fe4d0_self layout");
}
extern "C" long long sub_1415fe4d0(Struct_1415fe4d0_self* self /* src: GUESS (high) */) {
    if (self->unkF0) {
        char* child = ((char**)self->unkE0)[self->unk68];  // src: GUESS (medium)
        (*(void (**)(void*, unsigned))(*(char**)child + 0xc0))(child, 0);
    }
    self->unk70 = self->unk6C;
    *(unsigned int*)&self->unk6C = 0;
    self->unk74 = 0;
    self->unk80 = 0;
    self->unk78 = 3;
    return 0;
}
