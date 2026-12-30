// name: GRendererD3D1xImpl::ApplyFillTexture  // src: GUESS (confidence: medium) (renderer comes first; binds the fill's texture to a stage and writes its texture matrix shader constants)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141188450: if a2->obj, call obj->vt[0x80](a3,a2[8],a2[9],flag) then copy a2[2..7] into a1 table at 0x200 (index a3*8).

namespace {
// Struct_141188450_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141188450_a1 {
    unsigned char _pad_0[0x200];
    unsigned int shaderConstants;  // 200  src: GUESS (low)
};
static_assert(sizeof(Struct_141188450_a1) == 0x204, "Struct_141188450_a1 layout");
}
extern "C" __int64 sub_141188450(Struct_141188450_a1* self /* src: GUESS (medium) */, unsigned* textureEntry /* src: GUESS (medium) */, unsigned slotIndex /* src: GUESS (medium) */) {
    unsigned result = 0;
    if (*(void**)textureEntry) {
        char mipLodBias = 0;
        (*(void (**)(void*, unsigned, unsigned, unsigned, char))(*(char**)(*(void**)textureEntry) + 0x80))(*(void**)textureEntry, slotIndex, textureEntry[8], textureEntry[9], mipLodBias);
        unsigned matrixOffset = slotIndex * 8;
        unsigned* base = &self->shaderConstants;
        base[matrixOffset] = textureEntry[2];
        base[matrixOffset + 1] = textureEntry[3];
        base[matrixOffset + 3] = textureEntry[4];
        base[matrixOffset + 4] = textureEntry[5];
        base[matrixOffset + 5] = textureEntry[6];
        result = textureEntry[7];
        base[matrixOffset + 7] = result;
    }
    return result;
}
