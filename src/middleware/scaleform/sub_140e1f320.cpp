// name: GFxTextureGlyphData::VisitTextureGlyphs  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.839; declared void GFxTextureGlyphData::VisitTextureGlyphs(GFxTextureGlyphData::TextureGlyphVisitor *))
// sub_140e1f320: for each of self->[0x30] entries (stride 0x38 from self->[0x28]), call obj->vfunc[1](obj, idx, elem); returns last result.
#include "types/GFxTextureGlyphData__TextureGlyphVisitor.h"
#include "types/GFxTextureGlyphData.h"
extern "C" long long sub_140e1f320(GFxTextureGlyphData* self, GFxTextureGlyphData__TextureGlyphVisitor* obj) {
    unsigned long long count = self->TextureGlyphs_Size;
    unsigned long long i = 0;
    long long result = 0;
    if (count) {
        unsigned long long off = 0;
        do {
            result = (*(long long (**)(void*, unsigned int, char*))(*(char**)obj + 8))(
                obj, i++, (char*)self->TextureGlyphs + off);
            off += 0x38;
        } while (i < count);
    }
    return result;
}
