// name: GFxTextParagraphFormat::Merge  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.684, 2 matched callees agree; declared GFxTextParagraphFormat GFxTextParagraphFormat::Merge(GFxTextParagraphFormat const &)const)
// sub_140e00070 -- Scaleform text-format merge (returns by value through `out`): copy `self`
//   (refcount 1, url re-assigned through sub_140dfe500) and overlay every property that `other`
//   has set (presence bits in the u16 flag word at +0x1a): bit0 -> 2-bit field at bits 9..10,
//   bit7 -> bool at bit15, bits1..5 -> u16 fields +0x10..+0x18, bit6 -> url (+8; cleared through
//   the allocator DAT_143275ae0 vfunc +0x60 when other's url is empty), bit8 -> 2-bit field 11..12.
#include <intrin.h>
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" {
extern char* DAT_143275ae0;
void GFxTextParagraphFormat_CopyTabStops(void*, void*);
}

namespace {
struct Fmt {
    int rc;
    int pad;
    int* url;
    unsigned short f10, f12, f14, f16, f18;
    union {
        unsigned short flags;
        struct {
            unsigned short lo : 9, align : 2, hi : 5;
        } bf;
    };
};
}

extern "C" Fmt* sub_140e00070(Fmt* self, Fmt* out, Fmt* other) {
    out->rc = 1;
    out->url = 0;
    out->f10 = self->f10;
    out->f12 = self->f12;
    out->f14 = self->f14;
    out->f16 = self->f16;
    out->f18 = self->f18;
    out->flags = self->flags;
    GFxTextParagraphFormat_CopyTabStops(out, self->url);
    if (other->flags & 1) {
        out->flags = (((out->flags ^ other->flags) & 0x600) ^ out->flags) | 1;
    }
    if ((unsigned char)other->flags & 0x80) {
        unsigned short f = out->flags;  // src: GUESS (medium)
        if ((other->flags & 0x8080) == 0x8080)
            f |= 0x8000;
        else
            f &= 0x7fff;
        out->flags = f | 0x80;
    }
    if (((unsigned char)other->flags >> 1) & 1) {
        unsigned short v = other->f10;
        out->flags |= 2;
        out->f10 = v;
    }  // src: GUESS (low)
    if (((unsigned char)other->flags >> 2) & 1) {
        unsigned short v = other->f12;
        out->flags |= 4;
        out->f12 = v;
    }  // src: GUESS (low)
    if (((unsigned char)other->flags >> 3) & 1) {
        unsigned short v = other->f14;
        out->flags |= 8;
        out->f14 = v;
    }  // src: GUESS (low)
    if (((unsigned char)other->flags >> 4) & 1) {
        unsigned short v = other->f16;
        out->flags |= 0x10;
        out->f16 = v;
    }  // src: GUESS (low)
    if (((unsigned char)other->flags >> 5) & 1) {
        unsigned short v = other->f18;
        out->flags |= 0x20;
        out->f18 = v;
    }  // src: GUESS (low)
    if (((unsigned char)other->flags >> 6) & 1) {
        int* u = other->url;  // src: GUESS (medium)
        if (u && *(unsigned*)u > 0) {
            GFxTextParagraphFormat_CopyTabStops(out, u);
            out->flags |= 0x40;
        } else {
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, out->url);  // GMemoryHeap::Free (slot 0x60)
            out->url = 0;
            out->flags &= 0xffbf;
        }
    }
    unsigned short of = other->flags;  // src: GUESS (medium)
    if ((of >> 8) & 1) {
        out->flags &= 0xe7ff;
        out->flags |= (of & 0x1800) | 0x100;
    }
    return out;
}
