// name: GFxDrawingContext::SetNewFill  // src: GUESS (confidence: medium) (sets the fill kind, adds the style to the shape and returns it to be filled in; the gradient fills use it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e07480: init subobject at +0x60, store lookup result at +0x18, return end-of-table pointer from +0x10 record.

namespace {
// Struct_140e07480_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxDrawingContext at the same offsets
struct Struct_140e07480_a1 {
    unsigned char _pad_0[0x10];
    void* Shapes;                        // 10
    int PathPacker_Fill0;                          // 18
    int PathPacker_Fill1;                          // 1C
    unsigned char _pad_20[0x40];
    unsigned char fillStyle[0x8];           // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    int FillStyle_RawColor;                          // 68
    unsigned char _pad_6C[0x4];
};
static_assert(sizeof(Struct_140e07480_a1) == 0x70, "Struct_140e07480_a1 layout");
}

namespace {
// Struct_140e07480_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e07480_v3 {
    unsigned char _pad_0[0x88];
    long long fillStyles;                    // 88  src: GUESS (medium)
    long long fillStyleCount;                    // 90  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e07480_v3) == 0x98, "Struct_140e07480_v3 layout");
}
extern "C" void GFxFillStyle_SetFillType(void*, unsigned int);  // 140e061b0
extern "C" unsigned int GFxDrawingContext_AddFillStyle(void*, void*);  // 140e06be0

extern "C" long long sub_140e07480(Struct_140e07480_a1* self) {
    GFxFillStyle_SetFillType(&self->fillStyle, 0);
    void* unk10 = self->Shapes;
    self->FillStyle_RawColor = 0;
    self->PathPacker_Fill0 = GFxDrawingContext_AddFillStyle(unk10, &self->fillStyle);
    Struct_140e07480_v3* fillStyles = (Struct_140e07480_v3*)self->Shapes;
    self->PathPacker_Fill1 = 0;
    return fillStyles->fillStyleCount * 0x38 + fillStyles->fillStyles - 0x38;
}
