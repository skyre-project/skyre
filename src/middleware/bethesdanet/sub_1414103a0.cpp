// name: std::_Uninitialized_move<0x970>  // src: GUESS (confidence: high) (Copies 0x970-byte records from [a1,a2) to a3 (per-record helper call + two dword fixups); returns advanced dest)
// locals: src: GUESS (confidence: medium) (named from their use)
// Copies 0x970-byte records from [a1,a2) to a3 (per-record helper call + two dword fixups); returns advanced dest.
#include <stddef.h>

namespace {
// Struct_1414103a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414103a0_a1 {
    unsigned char _pad_0[0x96C];
    unsigned char unk96C[0x4];  // 96C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414103a0_a1) == 0x970, "Struct_1414103a0_a1 layout");
}

namespace {
// Struct_1414103a0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414103a0_a2 {
    unsigned char _pad_0[0x96C];
    unsigned char unk96C[0x4];  // 96C  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414103a0_a2) == 0x970, "Struct_1414103a0_a2 layout");
}

extern "C" void bnet_Messages_MessagePart_MessagePart_MoveMembers(void* dst, void* src);  // 14137ce20

extern "C" void* sub_1414103a0(Struct_1414103a0_a1* self /* src: GUESS (medium) */, Struct_1414103a0_a2* source /* src: GUESS (medium) */, char* dest /* src: GUESS (medium) */) {
    char* cursor = dest;
    if ((char*)self != (char*)source) {
        char* unk96C = (char*)&self->unk96C;
        ptrdiff_t destOffset = dest - (char*)self;
        do {
            bnet_Messages_MessagePart_MessagePart_MoveMembers(cursor, unk96C - 0x96c);
            cursor += 0x970;
            *(unsigned int*)(unk96C + destOffset - 4) = *(unsigned int*)(unk96C - 4);
            *(unsigned int*)(unk96C + destOffset) = *(unsigned int*)unk96C;
            unk96C += 0x970;
        } while (unk96C != (char*)&source->unk96C);
    }
    return cursor;
}
