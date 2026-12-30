// name: GFxPlaceObject3::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.700, 2 matched callees agree; declared void GFxPlaceObject3::Execute(GFxSprite *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47350: switch on out-struct kind, refcounted slot handling, then final vtable dispatch on DAT_143275ae0
#include "types/GMemoryHeap.h"
#include "types/GFxSprite.h"
#include "types/GFxPlaceObject3.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d47350_t: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47350_t {
    unsigned char _pad_0[0xF0];
    void* globalContext;  // F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47350_t) == 0xF8, "Struct_140d47350_t layout");
}

namespace {
// Struct_140d47350_v12: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47350_v12 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47350_v12) == 0x18, "Struct_140d47350_v12 layout");
}

namespace {
// Struct_140d47350_v14: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47350_v14 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47350_v14) == 0x18, "Struct_140d47350_v14 layout");
}

namespace {
// Struct_140d47350_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47350_v15 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47350_v15) == 0x18, "Struct_140d47350_v15 layout");
}

namespace {
// Struct_140d47350_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47350_v16 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d47350_v16) == 0x18, "Struct_140d47350_v16 layout");
}

namespace {
// Struct_140d47350_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47350_v11 {
    unsigned char _pad_0[0x10];
    void* emptyStringNode;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x4E0];
    void* stringManager;  // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47350_v11) == 0x500, "Struct_140d47350_v11 layout");
}
struct Obj;
extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(void* p);  // 140d03aa0
extern "C" char* GASStringManager_CreateStringNode_09c80(char* a, long long b);  // 140d09c80
extern "C" void GFxSprite_AddDisplayObject(void* a, void* b, void* c, long long d, long long e, int f, int g, long long h, long long i);  // 140d5b9b0
extern "C" void GFxSprite_ReplaceDisplayObject_651f0(void* a, void* b, void* c);  // 140d651f0
extern "C" void GFxSprite_MoveDisplayObject(void* a, void* b);  // 140d63650
extern "C" char* DAT_143275ae0;

namespace {
struct Blk {
    char v19[16];
    long long v20;
    char v21[32];
    long long v22[3];
    int v23;
    int v24;
    long long v25;
    long long v26;
    long long v27;
    int v28;
};
struct Frame {
    char* v18[2];
    Blk b;
};
}

extern "C" long long sub_140d47350(GFxPlaceObject3* self, GFxSprite* sprite) {
    Frame f;
    Struct_140d47350_t* t;
    Struct_140d47350_v11* unkF0;
    Struct_140d47350_v12* unk10;
    Struct_140d47350_v14* copy;
    Struct_140d47350_v15* stringNode;
    Struct_140d47350_v16* heldNode;
    unsigned char flags;

    *(int*)&f.v18[0] = 0;
    f.b.v20 = 0;
    ((long long*)f.b.v19)[0] = 0;
    ((long long*)f.b.v19)[1] = 0;
    GRenderer_Cxform_ctor(f.b.v21);
    GFxMatrix2D_SetIdentity(f.b.v22);
    f.b.v25 = 0x40000;
    f.b.v23 = 0;
    f.b.v24 = 0;
    (*(void (**)(char*, char*))(*(char**)self + 0x40))((char*)self, (char*)&f.b);

    switch (f.b.v28) {
    case 0:
        t = (Struct_140d47350_t*)((char* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);
        unkF0 = (Struct_140d47350_v11*)t->globalContext;
        if (f.b.v27) {
            stringNode = (Struct_140d47350_v15*)GASStringManager_CreateStringNode_09c80((char*)unkF0->stringManager, f.b.v27);
            copy = (Struct_140d47350_v14*)stringNode;
            flags = 2;
            ++stringNode->refCount;
            unk10 = (Struct_140d47350_v12*)f.v18[0];
        } else {
            unk10 = (Struct_140d47350_v12*)unkF0->emptyStringNode;
            flags = 1;
            copy = (Struct_140d47350_v14*)unk10;
            ++unk10->refCount;
            stringNode = (Struct_140d47350_v15*)f.v18[0];
        }
        f.v18[0] = (char*)copy;
        ++copy->refCount;
        if (flags & 2) {
            flags &= ~2u;
            if ((stringNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)stringNode);
        }
        if (flags & 1) {
            if ((unk10->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)unk10);
        }
        GFxSprite_AddDisplayObject(sprite, &f.b, &f.v18[0], f.b.v26, 0, -1, 4, 0, 0);
        heldNode = (Struct_140d47350_v16*)f.v18[0];
        if ((heldNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)heldNode);
        break;
    case 1:
        GFxSprite_MoveDisplayObject(sprite, &f.b);
        break;
    case 2:
        t = (Struct_140d47350_t*)((char* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);
        unkF0 = (Struct_140d47350_v11*)t->globalContext;
        if (f.b.v27) {
            stringNode = (Struct_140d47350_v15*)GASStringManager_CreateStringNode_09c80((char*)unkF0->stringManager, f.b.v27);
            copy = (Struct_140d47350_v14*)stringNode;
            flags = 8;
            ++stringNode->refCount;
            unk10 = (Struct_140d47350_v12*)f.v18[0];
        } else {
            unk10 = (Struct_140d47350_v12*)unkF0->emptyStringNode;
            flags = 4;
            copy = (Struct_140d47350_v14*)unk10;
            ++unk10->refCount;
            stringNode = (Struct_140d47350_v15*)f.v18[0];
        }
        f.v18[0] = (char*)copy;
        ++copy->refCount;
        if (flags & 8) {
            flags &= ~8u;
            if ((stringNode->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)stringNode);
        }
        if (flags & 4) {
            if ((unk10->refCount)-- == 1)
                GASStringNode_ReleaseNode((Obj*)unk10);
        }
        GFxSprite_ReplaceDisplayObject_651f0(sprite, &f.b, &f.v18[0]);
        heldNode = (Struct_140d47350_v16*)f.v18[0];
        if ((heldNode->refCount)-- == 1)
            GASStringNode_ReleaseNode((Obj*)heldNode);
        break;
    default:
        break;
    }

    return ((long long (*)(GMemoryHeap*, long long))((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free)((GMemoryHeap*)GMemory_pGlobalHeap, *(long long*)f.b.v19);
}
