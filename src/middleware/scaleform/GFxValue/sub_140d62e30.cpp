#include "types/GFxMovieRoot.h"
// name: GFxSprite::IncrementFrameAndCheckForLoop  // src: GUESS (confidence: medium) (goes to the next frame, or to the first one after the last)
// Decrements/clamps the index at +0x14C against a virtual count from +0x110; flags and dispatches when exhausted.

namespace {
// Struct_140d62e30_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d62e30_unk00 {
    unsigned char _pad_0[0x290];
    unsigned char unk290[0x8];  // 290  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d62e30_unk00) == 0x298, "Struct_140d62e30_unk00 layout");
}

// GFxMovieRoot in sub_140d62e30: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d62e30_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxSprite at the same offsets
struct Struct_140d62e30_a1 {
    Struct_140d62e30_unk00* __vftable;  // 00
    unsigned char _pad_8[0x108];
    void* pDef;                       // 110
    GFxMovieRoot* pRoot;         // 118
    unsigned char _pad_120[0x8];
    unsigned char displayList[0x24];         // 128  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int CurrentFrame;                // 14C
    unsigned char _pad_150[0x1C0];
    void* pRootNode;  // 310
    unsigned char _pad_318[0x30];
    unsigned char flags;  // 348  src: GUESS (medium)
    unsigned char _pad_349[0x7];
};
static_assert(sizeof(Struct_140d62e30_a1) == 0x350, "Struct_140d62e30_a1 layout");
}

namespace {
// Struct_140d62e30_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d62e30_v2 {
    unsigned char _pad_0[0x20];
    unsigned int frameCount;  // 20  src: GUESS (low)
    unsigned char _pad_24[0x4];
    unsigned char isFullyLoaded;  // 28  src: GUESS (low)
    unsigned char _pad_29[0x7];
};
static_assert(sizeof(Struct_140d62e30_v2) == 0x30, "Struct_140d62e30_v2 layout");
}
extern "C" void GFxDisplayList_MarkAllEntriesForRemoval(void* p, unsigned int x);  // 140d3aec0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d62e30(Struct_140d62e30_a1* sprite /* src: GUESS (medium) */) {
    ++sprite->CurrentFrame;
    Struct_140d62e30_v2* rootNode = (Struct_140d62e30_v2*)sprite->pRootNode;
    unsigned int frameCount;
    if (!rootNode || rootNode->isFullyLoaded) {
        char* o = (char*)sprite->pDef;
        frameCount = (*(unsigned int (**)(void*))(*(char**)o + 0x50))(o);
    } else {
        frameCount = rootNode->frameCount;
    }
    char* o2 = (char*)sprite->pDef;
    unsigned int result = (*(unsigned int (**)(void*))(*(char**)o2 + 0x50))(o2);
    if (frameCount >= result || sprite->CurrentFrame < frameCount) {
        if (sprite->CurrentFrame >= result) {
            sprite->flags |= 2;
            sprite->CurrentFrame = 0;
            if (result <= 1) {
                return (*(long long (**)(void*, unsigned int))(sprite->__vftable)->unk290)(sprite, 1);
            }
            GFxDisplayList_MarkAllEntriesForRemoval(&sprite->displayList, 0);
            GFxMovieRoot* p = sprite->pRoot;
            p->Flags |= 0x400;
            return (long long)p;
        }
        return result;
    }
    unsigned int r = frameCount ? frameCount - 1 : 0;
    sprite->CurrentFrame = r;
    return r;
}
