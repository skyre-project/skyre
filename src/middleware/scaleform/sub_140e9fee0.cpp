// name: GFxGlyphSlotQueue::computeGlyphArea  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.658; declared void GFxGlyphSlotQueue::computeGlyphArea(GFxGlyphNode const *,unsigned int *)const)
// Recursive sibling/child walk accumulating u16*u16 products into *a3.
#include "types/GFxGlyphSlotQueue.h"
#include "types/GFxGlyphNode.h"

namespace {
// Struct_140e9fee0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e9fee0_p {
    long long unk00;  // 00
    unsigned char _pad_8[0x10];
    long long unk18;                    // 18
    void* unk20;                        // 20
    unsigned char _pad_28[0x4];
    unsigned short unk2C;               // 2C
    unsigned short unk2E;               // 2E
};
static_assert(sizeof(Struct_140e9fee0_p) == 0x30, "Struct_140e9fee0_p layout");
}
extern "C" long long sub_140e9fee0(GFxGlyphSlotQueue* self, GFxGlyphNode* glyph, unsigned int* used) {
    long long r;
    if (glyph) {
        Struct_140e9fee0_p* p = (Struct_140e9fee0_p*)glyph;
        do {
            if (p->unk00)
                *used += (unsigned int)p->unk2C * (unsigned int)p->unk2E;
            r = sub_140e9fee0(self, (GFxGlyphNode*)(p->unk18), used);
            p = (Struct_140e9fee0_p*)p->unk20;
        } while (p);
        return r;
    }
    return r;
}
