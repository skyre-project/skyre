// name: GRenderer::BlurFilterParams::BlurFilterParams  // src: GUESS (confidence: medium) (start values of a blur filter: 5 by 5, one pass; the library's GFxFilterDesc constructor has nearly the same code)

namespace {
// Struct_140d3d930_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d3d930_a1_2 {
    unsigned char _pad_0[0x14];
    unsigned char unk14[0x4];  // 14  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d3d930_a1_2) == 0x18, "Struct_140d3d930_a1_2 layout");
}

namespace {
// Struct_140d3d930_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BlurFilterParams at the same offsets
struct Struct_140d3d930_a1 {
    unsigned char _pad_0[0x8];
    unsigned int blurY;                 // 08
    unsigned int passes;                 // 0C
    unsigned int offsetX;                 // 10
    unsigned char _pad_14[0x8];
    unsigned int color2;  // 1C
    unsigned char _pad_20[0x8];
    unsigned int strength;                 // 28  src: GUESS (low)
    unsigned char colorTransform[0x4];           // 2C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d3d930_a1) == 0x30, "Struct_140d3d930_a1 layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" char* sub_140d3d930(Struct_140d3d930_a1* colorXform /* src: GUESS (medium) */) {
    colorXform->passes = 0x40A00000u;
    colorXform->blurY = 0;
    colorXform->offsetX = 0x40A00000u;
    *(unsigned long long*)((Struct_140d3d930_a1_2*)colorXform)->unk14 = 1ULL;
    colorXform->color2 = 0;
    colorXform->strength = 0x3F800000u;
    GRenderer_Cxform_ctor((char*)&colorXform->colorTransform);
    return (char*)colorXform;
}
