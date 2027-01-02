// name: GFxSprite::SetRendererString  // src: GUESS (confidence: medium) (stores a text in the clip's renderer user data)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d66b00: lazily create 0x70-byte record at a1+0x340, swap refcounted ptr at [rec], release old.
#include <windows.h>
#include "types/GFxMovieRoot.h"
#include "types/GFxSprite.h"
#include "types/GASStringNode.h"

// GFxMovieRoot in sub_140d66b00: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140d66b00_unk258: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66b00_unk258 {
    unsigned char _pad_0[0x4F8];
    void* unk4F8;  // 4F8
};
static_assert(sizeof(Struct_140d66b00_unk258) == 0x500, "Struct_140d66b00_unk258 layout");
}

namespace {
// Struct_140d66b00_unk340: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d66b00_unk340 {
    unsigned char _pad_0[0x6C];
    unsigned char presentFlags;  // 6C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d66b00_unk340) == 0x6D, "Struct_140d66b00_unk340 layout");
}

namespace {
// Struct_140d66b00_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GFxSprite at the same offsets
}

namespace {
// Struct_140d66b00_v2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d66b00_v2 {
    void* stringNode;                        // 00  src: GUESS (medium)
    int unk08;                          // 08
    unsigned char _pad_C[0x44];
    void* stringPointer;                        // 50  src: GUESS (low)
    void* unk58;                        // 58
    void* unk60;                        // 60
    int unk68;                          // 68
    unsigned char presentFlags;                // 6C  src: GUESS (medium)
    unsigned char _pad_6D[0x3];
};
static_assert(sizeof(Struct_140d66b00_v2) == 0x70, "Struct_140d66b00_v2 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* a, int b);  // 140d09c80
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140d66b00(GFxSprite* self, void** text /* src: GUESS (medium) */) {
    Struct_140d66b00_v2* unk340 = (Struct_140d66b00_v2*)self->pUserData;
    if (!unk340) {
        void* p = self->pRoot->pHeap;
        unk340 = (Struct_140d66b00_v2*)(*(void* (**)(void*, int, void*))(*(char**)p + 0x50))(p, 0x70, 0);
        if (unk340) {
            GASStringNode* r = (GASStringNode*)GASStringManager_CreateStringNode_09c80(((Struct_140d66b00_unk258 *)self->ASEnvironment_StringContext_pContext)->unk4F8, 0);
            unk340->stringNode = r;
            ++r->RefCount;
            unk340->unk08 = 0;
            unk340->stringPointer = 0;
            unk340->unk58 = 0;
            unk340->unk60 = 0;
            unk340->unk68 = 0;
            unk340->presentFlags = 0;
        } else {
            unk340 = 0;
        }
        self->pUserData = unk340;
    }
    GASStringNode* unk00 = (GASStringNode*)*text;
    ++unk00->RefCount;
    GASStringNode* old = (GASStringNode*)unk340->stringNode;
    if (--old->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)old);
    unk340->stringNode = unk00;
    ((Struct_140d66b00_unk340*)self->pUserData)->presentFlags |= 1;
    Struct_140d66b00_v2* textStack = (Struct_140d66b00_v2*)self->pUserData;
    void** result = (void**)textStack->stringNode;
    textStack->stringPointer = *(void**)textStack->stringNode;
    GASStringNode* textNode = (GASStringNode*)*text;
    if (--textNode->RefCount == 0)
        GASStringNode_ReleaseNode((Obj*)textNode);
    return result;
}
