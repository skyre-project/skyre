// name: GFxGlyphSlotQueue::releaseGlyphTree  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.647; declared void GFxGlyphSlotQueue::releaseGlyphTree(GFxGlyphNode *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxGlyphNode.h"
#include "types/GFxGlyphSlotQueue.h"
#include <windows.h>

namespace {
// Struct_140ea2360_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ea2360_v10 {
    unsigned char _pad_0[0x40];
    unsigned short textureIndex;  // 40  src: GUESS (medium)
    unsigned char _pad_42[0x6];
};
static_assert(sizeof(Struct_140ea2360_v10) == 0x48, "Struct_140ea2360_v10 layout");
}

extern "C" void sub_140ea2360(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph);
extern "C" void GFxGlyphRasterCache_GlyphTable_Remove(void* self, void* glyph);  // 140e9d2b0

extern "C" void sub_140ea2360(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph) {
    if (glyph) {
        sub_140ea2360(self, (GFxGlyphNode*)((void*)glyph->pNext));
        sub_140ea2360(self, (GFxGlyphNode*)((void*)glyph->pNex2));
        if (glyph->Param_pFont) {
            void* unkF8 = (void*)self->pEventHandler;
            if (unkF8) {
                int unk2A = glyph->Rect_y;
                int rightEdge = glyph->Rect + glyph->Rect_w;
                float eraseRect[4];
                eraseRect[0] = glyph->Rect;
                float rightEdgeF = rightEdge;
                unsigned int bottomEdge = unk2A + glyph->Rect_h;
                eraseRect[2] = rightEdgeF;
                eraseRect[1] = unk2A;
                eraseRect[3] = (float)(int)bottomEdge;
                Struct_140ea2360_v10* unk10 = (Struct_140ea2360_v10*)(void*)glyph->pSlot;
                (*(void (**)(void*, void*, float*, unsigned int))(*(char**)unkF8 + 8))(
                    unkF8, glyph, eraseRect, unk10->textureIndex & 0xffff3fff);
            }
            GFxGlyphRasterCache_GlyphTable_Remove(&self->GlyphHTable, glyph);
        }
        glyph->Param_pFont = 0;
        void* result = self->freeGlyphs;
        glyph->Param_pFont = result;
        self->freeGlyphs = glyph;
    }
}
