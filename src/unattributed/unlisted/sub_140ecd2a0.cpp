// name: BSSimpleList_Init  // src: GUESS (confidence: low) (sets self[0]=payload, self[2]=&self[1] as tail, zeroes self[1] and self[3], returns self; no class o)
// sub_140ecd2a0 -- small list-head init: [0]=p, [2]=&[1] (tail points at the head link), [1]=0, [3]=0; returns this.

// Opaque_140ecd2a0_payload: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140ecd2a0_payload;

namespace {
// Struct_140ecd2a0_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ecd2a0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* link;                        // 10  src: GUESS (low)
    void* unk18;                        // 18
};
static_assert(sizeof(Struct_140ecd2a0_self) == 0x20, "Struct_140ecd2a0_self layout");
}
extern "C" void** sub_140ecd2a0(Struct_140ecd2a0_self* self /* src: GUESS (high) */, Opaque_140ecd2a0_payload* payload /* src: GUESS (low) */) {
    void** link = (void**)self + 1;  // src: GUESS (medium) -- the link slot after self[0]
    self->unk00 = payload;
    self->link = link;
    *link = 0;
    self->unk18 = 0;
    return (void**)self;
}
