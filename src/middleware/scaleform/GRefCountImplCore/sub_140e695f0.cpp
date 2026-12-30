// name: GFxRenderGen::GetNumBytes  // src: GUESS (confidence: medium) (the memory that its strokers, tessellator and edge generator use)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e695f0: sums call results and field-derived index terms from the object at a1

namespace {
// Struct_140e695f0_a1_unk660: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140e695f0_a1::unk660; class not known)
struct Struct_140e695f0_a1_unk660 {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140e695f0_a1_unk660) == 0x8, "Struct_140e695f0_a1_unk660 layout");
}

namespace {
// Struct_140e695f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e695f0_a1 {
    unsigned char _pad_0[0x10];
    unsigned char unk10[0x70];          // 10  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x90];          // 80  src: SHAPE (embedded object: address only)
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned char _pad_120[0x10];
    unsigned char tessellator[0x3A0];        // 130  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long unk4D0;          // 4D0
    unsigned long long unk4D8;          // 4D8
    unsigned char _pad_4E0[0x18];
    unsigned long long unk4F8;          // 4F8
    unsigned long long unk500;          // 500
    unsigned char _pad_508[0x10];
    unsigned long long unk518;          // 518
    unsigned long long unk520;          // 520
    unsigned char _pad_528[0x18];
    unsigned char edgeAntiAlias[0x114];        // 540  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int vertexCount;                         // 654  src: GUESS (low)
    unsigned char _pad_658[0x8];
    Struct_140e695f0_a1_unk660* unk660;  // 660
};
static_assert(sizeof(Struct_140e695f0_a1) == 0x668, "Struct_140e695f0_a1 layout");
}
extern "C" unsigned long long sub_140e62df0(char* a);
extern "C" unsigned long long GEdgeAA_GetNumBytes(char* a);  // 140e99760
extern "C" unsigned long long GTessellator_GetNumBytes(char* a);  // 140e8d860

extern "C" unsigned long long sub_140e695f0(Struct_140e695f0_a1* self) {
    unsigned long long unk110 = self->unk110;
    unsigned long long unk518 = self->unk518;
    unsigned long long unk4F8 = self->unk4F8;
    unsigned long long unk4D0 = self->unk4D0;
    unsigned long long unk520 = self->unk520;
    unsigned long long unk118 = self->unk118;
    unsigned long long unk4D8 = self->unk4D8;
    unsigned long long unk500 = self->unk500;
    unsigned long long numBytes = GEdgeAA_GetNumBytes((char*)&self->edgeAntiAlias);
    unsigned int vertexBytes = self->vertexCount * self->unk660->unk04;
    unsigned long long tessellatorBytes = GTessellator_GetNumBytes((char*)&self->tessellator);
    unsigned long long strokerBytes = sub_140e62df0((char*)&self->unk80) + tessellatorBytes;
    unsigned long long r = sub_140e62df0((char*)&self->unk10);
    return r + strokerBytes + 8 * (unk500 + unk4D8 + unk520 + unk118 + 0x60 * (unk4D0 + unk110 + 4 * (unk518 + unk4F8))) + vertexBytes + numBytes;
}
