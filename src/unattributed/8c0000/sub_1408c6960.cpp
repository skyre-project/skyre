// name: LoadBaseThenFloat8  // src: GUESS (confidence: low) (calls a base-load helper on self, then reads 4 bytes into self+8 via LoadDataEndian; owning class un)
// sub_1408c6960: calls sub_140736f20(self, stream), then tail-calls sub_140637e70(stream, self+8, 4).
#include "types/BGSLoadGameBuffer.h"
struct BGSLoadGameBuffer;

namespace {
// Struct_1408c6960_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1408c6960_self {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1408c6960_self) == 0x10, "Struct_1408c6960_self layout");
}
extern "C" void AITimer_LoadGame(void* self, BGSLoadGameBuffer* stream);  // 140736f20

// Reads 4 bytes into self+8 via BGSLoadGameBuffer::LoadDataEndian (known name, comment only).
extern "C" void sub_1408c6960(Struct_1408c6960_self* self /* src: GUESS (high) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    AITimer_LoadGame(self, stream);
    stream->LoadDataEndian(self->unk08, 4u);
}
