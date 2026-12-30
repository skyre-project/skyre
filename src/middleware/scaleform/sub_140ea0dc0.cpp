// name: GFxGlyphSlotQueue::packGlyph  // src: GUESS (confidence: medium) (goes down the tree of free rectangles, cuts one to the wanted size and returns its node)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ea0dc0: rectangle-packer tree insert; walks children recursively, or splits a leaf and
// allocates child nodes from the pool at a1+0xa8 (sub_140e9e350).
#include "types/GFxGlyphNode.h"

namespace {
// Struct_140ea0dc0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0dc0_a1 {
    unsigned char _pad_0[0xA8];
    unsigned char nodeAllocator[0x8];  // A8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0dc0_a1) == 0xB0, "Struct_140ea0dc0_a1 layout");
}

namespace {
// Struct_140ea0dc0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0dc0_unk18 {
    unsigned char _pad_0[0x2C];
    unsigned short width;               // 2C  src: GUESS (medium)
    unsigned short height;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0dc0_unk18) == 0x30, "Struct_140ea0dc0_unk18 layout");
}

namespace {
// Struct_140ea0dc0_m: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0dc0_m {
    unsigned char _pad_0[0x18];
    long long unk18;  // 18
};
static_assert(sizeof(Struct_140ea0dc0_m) == 0x20, "Struct_140ea0dc0_m layout");
}

namespace {
// Struct_140ea0dc0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ea0dc0_unk20 {
    unsigned char _pad_0[0x28];
    unsigned short x;               // 28  src: GUESS (medium)
    unsigned short y;               // 2A  src: GUESS (medium)
    unsigned short width;               // 2C  src: GUESS (medium)
    unsigned short height;               // 2E  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ea0dc0_unk20) == 0x30, "Struct_140ea0dc0_unk20 layout");
}

namespace {
// Struct_140ea0dc0_n: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ea0dc0_n {
    unsigned char _pad_0[0x28];
    unsigned short x;               // 28  src: GUESS (medium)
    unsigned short y;               // 2A  src: GUESS (medium)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_140ea0dc0_n) == 0x30, "Struct_140ea0dc0_n layout");
}
extern "C" void* GListAllocBase_Alloc(char* a, char* src);  // 140e9e350

extern "C" long long sub_140ea0dc0(Struct_140ea0dc0_a1* self, unsigned glyphWidth /* src: GUESS (medium) */, unsigned glyphHeight /* src: GUESS (medium) */, GFxGlyphNode* object /* src: GUESS (low) */) {
    unsigned savedHeight = glyphHeight;
    unsigned savedWidth = glyphWidth;
    long long packedGlyph = 0;
    if ((long long)(int64_t)object->Param_pFont != 0) {
        Struct_140ea0dc0_n* unk18 = (Struct_140ea0dc0_n*)(void*)object->pNext;
        if (unk18) {
            long long result = sub_140ea0dc0(self, glyphWidth, glyphHeight, (GFxGlyphNode*)unk18);
            packedGlyph = result;
            if (result != 0) return result;
        }
        char* unk20 = (char*)(void*)object->pNex2;
        if (unk20) return sub_140ea0dc0(self, savedWidth, savedHeight, (GFxGlyphNode*)unk20);
        return packedGlyph;
    }
    unsigned unk2C = object->Rect_w;
    if (glyphWidth > unk2C) return 0;
    unsigned unk2E = object->Rect_h;
    if (glyphHeight > unk2E) return 0;
    unsigned restWidth = unk2C - glyphWidth;
    unsigned restHeight = unk2E - glyphHeight;
    if (restWidth >= ((unsigned*)self)[0] || restHeight >= ((unsigned*)self)[0]) {
        Struct_140ea0dc0_n* n = (Struct_140ea0dc0_n*)GListAllocBase_Alloc((char*)self->nodeAllocator, (char*)object);
        *(void**)&object->pNext = n;
        if (restWidth <= restHeight) {
            n->y = object->Rect_y + savedHeight;
            ((Struct_140ea0dc0_unk18*)(void*)object->pNext)->height = restHeight;
            if (restWidth >= ((unsigned*)self)[0]) {
                Struct_140ea0dc0_m* m = (Struct_140ea0dc0_m*)GListAllocBase_Alloc((char*)self->nodeAllocator, (char*)object);
                *(void**)&object->pNex2 = m;
                m->unk18 = 0;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->x = object->Rect + savedWidth;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->width = restWidth;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->height = savedHeight;
            }
        } else {
            n->x = object->Rect + savedWidth;
            ((Struct_140ea0dc0_unk18*)(void*)object->pNext)->width = restWidth;
            if (restHeight >= ((unsigned*)self)[0]) {
                Struct_140ea0dc0_m* m = (Struct_140ea0dc0_m*)GListAllocBase_Alloc((char*)self->nodeAllocator, (char*)object);
                *(void**)&object->pNex2 = m;
                m->unk18 = 0;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->y = object->Rect_y + savedHeight;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->height = restHeight;
                ((Struct_140ea0dc0_unk20*)(void*)object->pNex2)->width = savedWidth;
            }
        }
    }
    object->Rect_w = savedWidth;
    object->Rect_h = savedHeight;
    return (long long)object;
}
