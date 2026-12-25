// name: ZeroInitPair16  // src: GUESS (confidence: low) (zeroes two qwords and returns this; used as a 16-byte element ctor for the CRT vector-constructor it)
// sub_14020e720 -- 16-byte element default ctor (zero both qwords, return this), handed to the CRT
// eh-vector-constructor iterator by the DL/IL directory insert sub_140210500 (the B-tree search path).
// Not a function head in Ghidra/IDA; from the bytes (identical to sub_14020e710):
// xor eax,eax; mov [rcx],rax; mov [rcx+8],rax; mov rax,rcx; ret. Written for the strings host (hosts2).

namespace {
// Struct_14020e720_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14020e720_self {
    unsigned long long unk00;           // 00
    unsigned long long unk08;           // 08
};
static_assert(sizeof(Struct_14020e720_self) == 0x10, "Struct_14020e720_self layout");
}
extern "C" void* sub_14020e720(Struct_14020e720_self* self /* src: GUESS (medium) */) {
    self->unk00 = 0;
    self->unk08 = 0;
    return self;  // src: GUESS (low)
}
