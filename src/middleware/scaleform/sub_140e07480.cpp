// name: GFxDrawingContext::SetNewFill  // src: GUESS (confidence: medium) (sets the fill kind, adds the style to the shape and returns it to be filled in; the gradient fills use it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e07480: init subobject at +0x60, store lookup result at +0x18, return end-of-table pointer from +0x10 record.

namespace {
// Struct_140e07480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07480_a1 {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    int unk18;                          // 18
    int unk1C;                          // 1C
    unsigned char _pad_20[0x40];
    unsigned char unk60[0x8];           // 60  src: SHAPE (embedded object: address only)
    int unk68;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140e07480_a1) == 0x70, "Struct_140e07480_a1 layout");
}

namespace {
// Struct_140e07480_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07480_v3 {
    unsigned char _pad_0[0x88];
    long long unk88;                    // 88
    long long unk90;                    // 90
};
static_assert(sizeof(Struct_140e07480_v3) == 0x98, "Struct_140e07480_v3 layout");
}
extern "C" void GFxFillStyle_SetFillType(void*, unsigned int);  // 140e061b0
extern "C" unsigned int GFxDrawingContext_AddFillStyle(void*, void*);  // 140e06be0

extern "C" long long sub_140e07480(Struct_140e07480_a1* self) {
    GFxFillStyle_SetFillType(&self->unk60, 0);
    void* unk10 = self->unk10;
    self->unk68 = 0;
    self->unk18 = GFxDrawingContext_AddFillStyle(unk10, &self->unk60);
    Struct_140e07480_v3* fillStyles = (Struct_140e07480_v3*)self->unk10;
    self->unk1C = 0;
    return fillStyles->unk90 * 0x38 + fillStyles->unk88 - 0x38;
}
