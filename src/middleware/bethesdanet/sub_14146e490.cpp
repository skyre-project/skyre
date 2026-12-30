// name: std::vector<bnet::SocketPeer>::push_back  // src: GUESS (confidence: high) (Conditional-append helper: if container at a1 has no spare slot, tail-call VectorElem::ReallocateAndInsert)
// Conditional-append helper: if container at a1 has no spare slot, tail-call sub_14145fc60; else copy two 0x60-byte records via sub_1414603d0 and bump the end pointer by 0xC0.

namespace {
// Struct_14146e490_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e490_v2 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146e490_v2) == 0x68, "Struct_14146e490_v2 layout");
}

namespace {
// Struct_14146e490_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e490_a1 {
    unsigned char _pad_0[0x8];
    char* last;                        // 08  src: GUESS (medium)
    char* end;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14146e490_a1) == 0x18, "Struct_14146e490_a1 layout");
}

namespace {
// Struct_14146e490_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14146e490_a2 {
    unsigned char _pad_0[0x60];
    unsigned char unk60[0x8];  // 60  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14146e490_a2) == 0x68, "Struct_14146e490_a2 layout");
}
extern "C" void* FixedString_60_FixedString_Move(void* dst, void* src);  // 1414603d0
extern "C" void* VectorElem_ReallocateAndInsert(void* self, void* pos, void* src);  // 14145fc60

extern "C" void* sub_14146e490(Struct_14146e490_a1* self /* src: GUESS (medium) */, Struct_14146e490_a2* val /* src: GUESS (medium) */) {
    Struct_14146e490_v2* unk08 = (Struct_14146e490_v2*)self->last;
    if (self->end == (char*)unk08)
        return VectorElem_ReallocateAndInsert(self, unk08, val);
    FixedString_60_FixedString_Move(unk08, val);
    void* result = FixedString_60_FixedString_Move(&unk08->unk60, &val->unk60);
    self->last += 0xC0;
    return result;
}
