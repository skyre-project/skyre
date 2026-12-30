// name: GFxPlaceObject2::ExecuteBase  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.685, 2 matched callees agree; declared void GFxPlaceObject2::ExecuteBase(GFxSprite *,unsigned char))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d477f0: builds a call context, dispatches on ctx.v29 (0/1/2), releases temp refs, then calls DAT_143275ae0 vtbl+0x60.
#include "types/GFxPlaceObject2.h"
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include "global_names.h"  // global names

namespace {
// Struct_rel_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_rel_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d477f0_sprite: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d477f0_sprite {
    unsigned char _pad_0[0xF0];
    char* globalContext;  // F0  src: GUESS (medium)
};
}

namespace {
// Struct_140d477f0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v10) == 0x14, "Struct_140d477f0_v10 layout");
}

namespace {
// Struct_140d477f0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v13 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v13) == 0x14, "Struct_140d477f0_v13 layout");
}

namespace {
// Struct_140d477f0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v16) == 0x14, "Struct_140d477f0_v16 layout");
}

namespace {
// Struct_140d477f0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v7 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v7) == 0x14, "Struct_140d477f0_v7 layout");
}

namespace {
// Struct_140d477f0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v15) == 0x14, "Struct_140d477f0_v15 layout");
}

namespace {
// Struct_140d477f0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d477f0_v9 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v9) == 0x14, "Struct_140d477f0_v9 layout");
}

namespace {
// Struct_140d477f0_v12: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d477f0_v12 {
    unsigned char _pad_0[0x10];
    void* emptyStringNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d477f0_v12) == 0x500, "Struct_140d477f0_v12 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" void GFxPlaceObject2_UnpackBase(char* self, void* ctx, unsigned char version);  // 140d544e0
extern "C" GFxMovieRoot* GFxSprite_MoveDisplayObject(char* self, unsigned long long position);  // 140d63650
extern "C" long long GFxSprite_ReplaceDisplayObject_651f0(void* self, void* position, void* name);  // 140d651f0
extern "C" void GFxSprite_AddDisplayObject(char* self, void* ctx, void* name, long long peventHandlers, long long z5, int m1, int four, long long z8, long long z9);  // 140d5b9b0
extern "C" char* GASStringManager_CreateStringNode_09c80(char* o, long long k);  // 140d09c80
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Ctx {
    long long q0;
    long long q1;
    long long v21;
    char v22[0x20];
    char v23[0x18];
    float v24;
    int v25;
    long long v26;
    long long v27;
    long long v28;
    int v29;
};
struct Frame {
    long long v19;
    long long pad8;
    Ctx c;
};
__forceinline void rel(char* o) {
    if (--((Struct_rel_a0*)o)->unk10 == 0)
        GASStringNode_ReleaseNode((Obj*)o);
}
}

extern "C" long long sub_140d477f0(GFxPlaceObject2* self, GFxSprite* sprite, unsigned char version) {
    Frame f;
    Ctx& c = f.c;
    *(unsigned*)&f.v19 = 0;
    c.q0 = 0;
    c.q1 = 0;
    c.v21 = 0;
    GRenderer_Cxform_ctor(c.v22);
    GFxMatrix2D_SetIdentity(c.v23);
    c.v26 = 0x40000;
    c.v24 = 0.0f;
    c.v25 = 0;
    GFxPlaceObject2_UnpackBase((char*)self, &c, version);

    if (c.v29 == 0) {
        Struct_140d477f0_v12* globalContext = (Struct_140d477f0_v12*)((Struct_140d477f0_sprite*)(((char* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite)))->globalContext;
        Struct_140d477f0_v13* unk10;
        Struct_140d477f0_v15* curUnk10;
        Struct_140d477f0_v16* stringNode;
        unsigned cleanupFlags;
        if (!c.v28) {
            unk10 = (Struct_140d477f0_v13*)globalContext->emptyStringNode;
            cleanupFlags = 1;
            curUnk10 = (Struct_140d477f0_v15*)unk10;
            ++unk10->refCount;
            stringNode = (Struct_140d477f0_v16*)f.v19;
        } else {
            stringNode = (Struct_140d477f0_v16*)GASStringManager_CreateStringNode_09c80((char*)globalContext->stringManager, c.v28);
            curUnk10 = (Struct_140d477f0_v15*)stringNode;
            cleanupFlags = 2;
            ++stringNode->refCount;
            unk10 = (Struct_140d477f0_v13*)f.v19;
        }
        f.v19 = (long long)curUnk10;
        ++curUnk10->refCount;
        if (cleanupFlags & 2) {
            cleanupFlags &= ~2u;
            rel((char*)stringNode);
        }
        if (cleanupFlags & 1) {
            rel((char*)unk10);
        }
        GFxSprite_AddDisplayObject((char*)sprite, &c, &f.v19, c.v27, 0, -1, 4, 0, 0);
        rel((char*)f.v19);
    } else if (c.v29 == 1) {
        GFxSprite_MoveDisplayObject((char*)sprite, (unsigned long long)&c);
    } else if (c.v29 == 2) {
        Struct_140d477f0_v12* secondContext = (Struct_140d477f0_v12*)((Struct_140d477f0_sprite*)(((char* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite)))->globalContext;
        Struct_140d477f0_v7* unk10;
        Struct_140d477f0_v9* curUnk10;
        Struct_140d477f0_v10* stringNode;
        unsigned secondCleanup;
        if (!c.v28) {
            unk10 = (Struct_140d477f0_v7*)secondContext->emptyStringNode;
            secondCleanup = 4;
            curUnk10 = (Struct_140d477f0_v9*)unk10;
            ++unk10->refCount;
            stringNode = (Struct_140d477f0_v10*)f.v19;
        } else {
            stringNode = (Struct_140d477f0_v10*)GASStringManager_CreateStringNode_09c80((char*)secondContext->stringManager, c.v28);
            curUnk10 = (Struct_140d477f0_v9*)stringNode;
            secondCleanup = 8;
            ++stringNode->refCount;
            unk10 = (Struct_140d477f0_v7*)f.v19;
        }
        f.v19 = (long long)curUnk10;
        ++curUnk10->refCount;
        if (secondCleanup & 8) {
            secondCleanup &= ~8u;
            rel((char*)stringNode);
        }
        if (secondCleanup & 4) {
            rel((char*)unk10);
        }
        GFxSprite_ReplaceDisplayObject_651f0(sprite, &c, &f.v19);
        rel((char*)f.v19);
    }

    GMemoryHeap* obj = GMemory_pGlobalHeap;
    return ((long long (*)(void*, long long))GMemory_pGlobalHeap->vtbl->Free)(obj, c.q0);
}
