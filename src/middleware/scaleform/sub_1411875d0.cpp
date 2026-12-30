// name: GPrimitiveBufferD3D1x::~GPrimitiveBufferD3D1x  // src: GUESS (confidence: low) (releases the vertex and the index buffer and clears the state)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1411875d0: release fields +0x40/+0x48 via vtbl slot 2, clear state at +0x40/+0x48/+0x50/+0x88/+0x10.

namespace {
// Struct_1411875d0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411875d0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10;  // 10
    unsigned char _pad_11[0x2F];
    void* vertexBuffer;                        // 40  src: GUESS (low)
    void* indexBuffer;                        // 48  src: GUESS (low)
    void* unk50;                        // 50
    unsigned char _pad_58[0x30];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1411875d0_a1) == 0x90, "Struct_1411875d0_a1 layout");
}
extern "C" long long sub_1411875d0(Struct_1411875d0_a1* self) {
    long long result = 0;
    char* unk40 = (char*)self->vertexBuffer;
    if (unk40)
        result = (*(long long (**)(void*))(*(char**)unk40 + 0x10))(unk40);
    self->vertexBuffer = 0;
    char* unk48 = (char*)self->indexBuffer;
    if (unk48)
        result = (*(long long (**)(void*))(*(char**)unk48 + 0x10))(unk48);
    self->indexBuffer = 0;
    self->unk50 = 0;
    self->unk88 = 0;
    self->unk10 = 0;
    char* indexBuffer = (char*)self->indexBuffer;
    if (indexBuffer)
        result = (*(long long (**)(void*))(*(char**)indexBuffer + 0x10))(indexBuffer);
    char* vertexBuffer = (char*)self->vertexBuffer;
    if (vertexBuffer)
        return (*(long long (**)(void*))(*(char**)vertexBuffer + 0x10))(vertexBuffer);
    return result;
}
