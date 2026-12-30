// name: GFxGlyphSlotQueue::computeGlyphArea  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared void GFxGlyphSlotQueue::computeGlyphArea(GFxGlyphNode const *,unsigned int *)const)
// Recursive sibling/child walk accumulating u16*u16 products into *a3.
#include "types/GFxGlyphSlotQueue.h"
#include "types/GFxGlyphNode.h"

namespace {
// Struct_140e9fee0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9fee0_p {
    long long font;  // 00  src: GUESS (low)
    unsigned char _pad_8[0x10];
    long long leftChild;                    // 18  src: GUESS (low)
    void* rightChild;                        // 20  src: GUESS (low)
    unsigned char _pad_28[0x4];
    unsigned short width;               // 2C  src: GUESS (medium)
    unsigned short height;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e9fee0_p) == 0x30, "Struct_140e9fee0_p layout");
}
extern "C" long long sub_140e9fee0(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph, unsigned int* used) {
    long long r;
    if (glyph) {
        Struct_140e9fee0_p* p = (Struct_140e9fee0_p*)glyph;
        do {
            if (p->font)
                *used += (unsigned int)p->width * (unsigned int)p->height;
            r = sub_140e9fee0(self, (GFxGlyphNode*)(p->leftChild), used);
            p = (Struct_140e9fee0_p*)p->rightChild;
        } while (p);
        return r;
    }
    return r;
}
