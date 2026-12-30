// name: GFxGradientRamp::GFxGradientRamp  // src: GUESS (confidence: medium) (sets the matrix at +8 to the identity; the library's GFxFillStyle-like constructors have the same code)
// sub_140e63a20: calls sub_140d03aa0(this+8) and returns this

namespace {
// Struct_140e63a20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e63a20_a1 {
    unsigned char _pad_0[0x8];
    unsigned char matrix[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e63a20_a1) == 0x10, "Struct_140e63a20_a1 layout");
}
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void* sub_140e63a20(Struct_140e63a20_a1* wrapper /* src: GUESS (medium) */) {
    GFxMatrix2D_SetIdentity(&wrapper->matrix);
    return wrapper;
}
