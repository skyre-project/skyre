// name: GFxDrawTextImpl::GFxDrawTextImpl  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.733, 4 matched callees agree; declared GFxDrawTextImpl::GFxDrawTextImpl(GFxDrawTextManager *))
// locals: src: GUESS (confidence: medium) (named from their use)
// Constructor-style init: sets vtable, refs a2, builds sub-objects via vcalls, then releases tagged refcounts; returns a1.
#include "types/Struct_14117f660.h"
#include "types/GFxDrawTextImpl.h"
#include "types/GMemoryHeap.h"
#include "types/BSTask.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_14117f660_xFFFFFFFFFFFFFFFCULL: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117f660_xFFFFFFFFFFFFFFFCULL {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14117f660_xFFFFFFFFFFFFFFFCULL_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_14117f660_xFFFFFFFFFFFFFFFCULL_b {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_14117f660_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117f660_a1 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x14];
    unsigned char matrix[0x20];          // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char colorTransform[0x30];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unk70;                // 70
    unsigned char _pad_71[0xA];
    unsigned char backgroundAlpha;  // 7B  src: GUESS (low)
    unsigned char _pad_7C[0x3];
    unsigned char borderAlpha;  // 7F  src: GUESS (low)
};
static_assert(sizeof(Struct_14117f660_a1) == 0x80, "Struct_14117f660_a1 layout");
}

namespace {
// Struct_14117f660_unk10: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117f660_unk10 {
    unsigned char _pad_0[0x10];
    unsigned char stateBag[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* managerImpl;                        // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_14117f660_unk10) == 0x20, "Struct_14117f660_unk10 layout");
}

namespace {
// Struct_14117f660_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117f660_unk18 {
    unsigned char _pad_0[0x10];
    void* pDocument;  // 10  src: GUESS (low) (field of GFxTextDocView)
};
static_assert(sizeof(Struct_14117f660_unk18) == 0x18, "Struct_14117f660_unk18 layout");
}

namespace {
// Struct_14117f660_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14117f660_v10 {
    unsigned char _pad_0[0x1C6];
    unsigned char Flags;  // 1C6  src: GUESS (low) (field of GFxTextDocView)
};
static_assert(sizeof(Struct_14117f660_v10) == 0x1C7, "Struct_14117f660_v10 layout");
}

extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a9ca50[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GFxMatrix2D_SetIdentity(char* self);  // 140d03aa0
extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void GFxValue_ctor_fcc30(void* self, void* p);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void GFxFontHandle_Release(int* self);  // 140d4fb80
extern "C" void GFxTextFormat_InitByDefaultValues(char* self);  // 140dff030
extern "C" void GFxTextParagraphFormat_InitByDefaultValues(char* self);  // 140dff170
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(void* self, void* src);  // 140e45180
extern "C" void GFxStyledText_SetDefaultParagraphFormat_450a0(char* self, void* x);  // 140e450a0
extern "C" void GFxTextParagraphFormat_FreeTabStops(char* self);  // 140dfeaf0
extern "C" char* GFxTextDocView_ctor(char* self, void* doc, char* fontMgr, void* log);  // 140e474a0

namespace {
// TextFormat on the stack at [rbp-9] (menufix 11-10): two StringLH {tagged ptr, heap} at +8/+0x18 (sub_140cfcc30
// writes 16 bytes), refcounted ptr +0x28, font handle +0x30, colour +0x38, +0x3c, +0x40 byte, flags +0x42.
// The old layout put the url string at +0x20, so sub_140dff030 released garbage at +0x18 (write to 0x88).
struct Obj16 {
    int v16;
    char p0[4];
    long long v17;
    long long v17h;
    long long v18;
    long long v18h;
    long long v19;
    long long v20;
    unsigned v21;
    int v22;
    char v23;
    char p3;
    short v24;
};
static_assert(offsetof(Obj16, v18) == 0x18, "url");
static_assert(offsetof(Obj16, v19) == 0x28, "p28");
static_assert(offsetof(Obj16, v21) == 0x38, "color");
static_assert(offsetof(Obj16, v23) == 0x40, "b40");
static_assert(offsetof(Obj16, v24) == 0x42, "flags");
struct Obj2 {
    int v12;
    char p0[4];
    long long v13;
    long long v14;
    int v15;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" GFxDrawTextImpl* sub_14117f660(GFxDrawTextImpl* self, BSTask* task) {
    Obj16 o;
    Obj2 o2;
    long long heldLog;
    char* plog;
    char* textDocView;
    char* allocHeap;
    void* viewMemory;
    char cleanupFlags;

    *(void**)self = GRefCountImplCore_vftable;
    *(void**)self = GFxDrawTextImpl_vftable_3;
    *(int*)&heldLog = 0;
    cleanupFlags = 0;
    self->unk08 = 1;
    if (task)
        ++task->refCount;
    self->drawTextManager = task;
    self->docView = 0;
    GFxMatrix2D_SetIdentity((char*)&self->matrix);
    self->colorMatrix = 0;
    GRenderer_Cxform_ctor((char*)((Struct_14117f660_a1*)self)->colorTransform);
    self->userRendererData = 0;
    self->unk70 = 1;
    allocHeap = (char*)GMemory_pGlobalHeap->vtbl->GetAllocHeap(GMemory_pGlobalHeap, self);
    self->heap = allocHeap;
    viewMemory = (*(void* (**)(void*, int, int))(*(char**)allocHeap + 0x50))(allocHeap, 0x1D0, 0);
    if (viewMemory) {
        char* th = (char*)((Struct_14117f660_unk10*)self->drawTextManager)->stateBag;
        plog = (char*)(*(void* (**)(void*, int))(*(char**)th + 0x18))(th, 4);
        Struct_14117f660* p = (Struct_14117f660*)((Struct_14117f660_unk10*)self->drawTextManager)->managerImpl;
        textDocView = GFxTextDocView_ctor((char*)viewMemory, p->unk10, (char*)p->unk18, plog);
        cleanupFlags = 1;
    } else {
        plog = (char*)heldLog;
        textDocView = 0;
    }
    {
        char* old = (char*)self->docView;
        if (old)
            GRefCountNTSImpl_Release(old);
    }
    self->docView = textDocView;
    if ((cleanupFlags & 1) != 0 && plog)
        RefCountImpl_Release(plog);

    char* unk60 = (char*)self->heap;
    o.v16 = 1;
    GFxValue_ctor_fcc30(&o.v17, unk60);
    GFxValue_ctor_fcc30(&o.v18, unk60);
    o.v19 = 0;
    o.v20 = 0;
    o.v21 = 0xFF000000;
    o.v22 = 0;
    o.v23 = 0;
    o.v24 = 0;
    GFxTextFormat_InitByDefaultValues((char*)&o);
    GFxStyledText_SetDefaultTextFormat_45180(((Struct_14117f660_unk18*)self->docView)->pDocument, &o);

    o2.v12 = 1;
    o2.v13 = 0;
    o2.v14 = 0;
    o2.v15 = 0;
    GFxTextParagraphFormat_InitByDefaultValues((char*)&o2);
    GFxStyledText_SetDefaultParagraphFormat_450a0((char*)((Struct_14117f660_unk18*)self->docView)->pDocument, &o2);

    Struct_14117f660_v10* unk18 = (Struct_14117f660_v10*)self->docView;
    ((Struct_14117f660_a1*)self)->backgroundAlpha = 0;
    ((Struct_14117f660_a1*)self)->borderAlpha = 0;
    unk18->Flags &= 0xBF;
    GFxTextParagraphFormat_FreeTabStops((char*)&o2);

    if (o.v20)
        GFxFontHandle_Release((int*)o.v20);
    if (o.v19)
        GRefCountNTSImpl_Release((void*)o.v19);

    if (_InterlockedExchangeAdd((volatile long*)&((Struct_14117f660_xFFFFFFFFFFFFFFFCULL*)(o.v18 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(o.v18 & 0xFFFFFFFFFFFFFFFCULL));
    if (_InterlockedExchangeAdd((volatile long*)&((Struct_14117f660_xFFFFFFFFFFFFFFFCULL_b*)(o.v17 & 0xFFFFFFFFFFFFFFFCULL))->refCount[0], -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)(o.v17 & 0xFFFFFFFFFFFFFFFCULL));
    return self;
}
