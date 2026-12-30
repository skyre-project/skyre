// name: GRenderer::BlurFilterParams::BlurFilterParams_141186ab0  // src: GUESS (confidence: medium) (start values of a blur filter: 5 by 5, strength 1, and an identity colour transform)
// sub_141186ab0: in-place init of a 0x24-byte object (floats 5.0/1.0, zeroed fields), calls sub_140d6dcf0 on +0x24, returns this

namespace {
// Struct_141186ab0_a_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_141186ab0_a_2 {
    unsigned char _pad_0[0xC];
    unsigned char passes[0x4];  // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141186ab0_a_2) == 0x10, "Struct_141186ab0_a_2 layout");
}

namespace {
// Struct_141186ab0_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of BlurFilterParams at the same offsets
struct Struct_141186ab0_a {
    unsigned int mode;                 // 00
    unsigned int blurX;                 // 04
    unsigned int blurY;                 // 08
    unsigned char _pad_C[0x8];
    unsigned int offsetY;  // 14
    unsigned char _pad_18[0x8];
    unsigned int strength;                 // 20
    unsigned char colorTransform[0x4];           // 24  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141186ab0_a) == 0x28, "Struct_141186ab0_a layout");
}
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0

extern "C" char* sub_141186ab0(Struct_141186ab0_a* a) {
    a->blurX = 0x40a00000u;
    a->mode = 0u;
    a->blurY = 0x40a00000u;
    *(unsigned long long*)((Struct_141186ab0_a_2*)a)->passes = 1ull;
    a->offsetY = 0u;
    a->strength = 0x3f800000u;
    GRenderer_Cxform_ctor((char*)&a->colorTransform);
    return (char*)a;
}
