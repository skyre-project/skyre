// name: ScaleformCallDispatch::Invoke  // src: GUESS (confidence: low) (vtable slot 1 of vtbl_141a408a8; picks one call by a mode number)
// sub_140e9f580: calls sub_140e9e970 on the object's stored pointer and stored value; mode 1 passes false, mode 2 passes true, other modes return the result register unchanged.

#include <cstddef>

extern "C" long long GFxGlyphRasterCache_CleanUpTexture(void* glyphCache, unsigned int textureIndex, bool releaseTexture);  // 140e9e970

namespace {
// Struct_140e9f580_self: the fields this function reads from its object (unk<offset>), size is the known prefix; src: SHAPE (class not known)
struct Struct_140e9f580_self {
    unsigned char _pad_0[0x8];
    void* glyphCache;                        // 08  // src: SHAPE (passed on as the first argument); name src: GUESS (medium)
    unsigned int textureIndex;                 // 10  // src: SHAPE (passed on as the second argument); name src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(offsetof(Struct_140e9f580_self, glyphCache) == 0x8, "Struct_140e9f580_self.unk08");
static_assert(offsetof(Struct_140e9f580_self, textureIndex) == 0x10, "Struct_140e9f580_self.unk10");
}

extern "C" long long sub_140e9f580(Struct_140e9f580_self* self /* src: GUESS (medium) */,
                                   long long unusedArg /* src: GUESS (high) (not read by this function) */,
                                   int mode /* src: GUESS (medium) (1 or 2 selects the call) */) {
    long long result;
    if (mode == 1)
        return GFxGlyphRasterCache_CleanUpTexture(self->glyphCache, self->textureIndex, false);
    if (mode == 2)
        return GFxGlyphRasterCache_CleanUpTexture(self->glyphCache, self->textureIndex, true);
    return result;
}
