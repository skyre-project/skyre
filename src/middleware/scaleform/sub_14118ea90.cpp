// name: GPrimitiveBufferD3D1x::Release  // src: GUESS (confidence: medium) (releases both buffers, clears the state and stores a flag)
// sub_14118ea90: release owned objects at +0x40/+0x48, clear +0x50/+0x88, store flag byte at +0x10.

namespace {
// Struct_14118ea90_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14118ea90_p {
    unsigned char _pad_0[0x10];
    bool enabled;  // 10  src: GUESS (low)
    unsigned char _pad_11[0x2F];
    void* unk40;                        // 40
    void* unk48;                        // 48
    void* unk50;                        // 50
    unsigned char _pad_58[0x30];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_14118ea90_p) == 0x90, "Struct_14118ea90_p layout");
}
extern "C" void sub_14118ea90(Struct_14118ea90_p* self, bool enabled /* src: GUESS (medium) */) {
    Struct_14118ea90_p* p = self;
    void* c = p->unk40;
    if (c)
        (*(void (**)(void*))(*(char**)c + 0x10))(c);
    p->unk40 = 0;
    void* d = p->unk48;
    if (d)
        (*(void (**)(void*))(*(char**)d + 0x10))(d);
    p->unk48 = 0;
    p->unk50 = 0;
    p->unk88 = 0;
    p->enabled = enabled;
}
