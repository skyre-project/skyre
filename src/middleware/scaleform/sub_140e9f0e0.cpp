// name: GFxGlyphRasterCache::GetGlyph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.920; declared GFxGlyphNode * GFxGlyphRasterCache::GetGlyph(GRenderer *,GFxGlyphParam const &,bool,GFxShapeBase const *,unsigned int,GFxLog *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GRenderer.h"
#include "types/GFxShapeBase.h"
#include "types/GFxLog.h"
#include "types/GFxGlyphParam.h"
#include "types/GFxGlyphNode.h"
#include "types/Struct_140e9ef80.h"
#include "types/Struct_140ea0760.h"
#include "types/Struct_140e9f0e0.h"

namespace {
// Struct_140e9f0e0_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f0e0_self {
    unsigned char _pad_0[0xB70];
    unsigned char glyphTable[0x8];  // B70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9f0e0_self) == 0xB78, "Struct_140e9f0e0_self layout");
}

namespace {
// Struct_140e9f0e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e9f0e0_unk00 {
    unsigned char _pad_0[0x8];
    void* prev;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9f0e0_unk00) == 0x10, "Struct_140e9f0e0_unk00 layout");
}
extern "C" void* GFxGlyphRasterCache_GlyphTable_Get(void* a, void* b);  // 140e9efb0
// a4 is passed zero-extended (retail movzx r9d,sil): typed unsigned int on the callee side.
extern "C" GFxGlyphNode* GFxGlyphRasterCache_rasterizeAndPack(Struct_140ea0760* self, void* ren, void* glyphParam, unsigned int canUseRaster, void* shape, int subpixelSize, void* log);  // 140ea11b0

// a2 is a 64-bit passthrough to sub_140ea11b0 (retail mov rbp,rdx ... mov rdx,rbp): typed void*, not int.
// Looks up a node via sub_140e9efb0 and moves its list entry to the head of the list at self+0xad0.
extern "C" GFxGlyphNode* sub_140e9f0e0(Struct_140ea0760* self, GRenderer* ren, GFxGlyphParam* glyphParam, bool canUseRaster, GFxShapeBase* shape, int subpixelSize, GFxLog* log) {
    Struct_140e9ef80* glyphTable = (Struct_140e9ef80*)GFxGlyphRasterCache_GlyphTable_Get(((Struct_140e9f0e0_self*)self)->glyphTable, glyphParam);
    if (!glyphTable)
        return GFxGlyphRasterCache_rasterizeAndPack(self, ren, glyphParam, canUseRaster, shape, subpixelSize, log);
    Struct_140e9ef80* result = glyphTable->unk00;
    if (!result)
        return GFxGlyphRasterCache_rasterizeAndPack(self, ren, glyphParam, canUseRaster, shape, subpixelSize, log);
    Struct_140e9f0e0* unk10 = (Struct_140e9f0e0*)result->textureSlot;
    ((Struct_140e9f0e0_unk00*)unk10->next)->prev = unk10->prev;
    *(void**)unk10->prev = unk10->next;
    unk10->next = self->slotList;
    unk10->prev = &self->slotList;
    ((Struct_140e9f0e0_unk00*)self->slotList)->prev = unk10;
    self->slotList = unk10;
    return (GFxGlyphNode*)result;
}
