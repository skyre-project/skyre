// name: GFxMovieImageLoadTask::Execute  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.846, 4 matched callees agree; declared void GFxMovieImageLoadTask::Execute(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df5550: refresh cached child at a1+0x40 via request/lookup, then release temporaries.
#include "types/GFxImageResource.h"
#include "types/GFxMovieImageLoadTask.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_140df5550_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df5550_unk28 {
    unsigned char _pad_0[0x38];
    char* bindData;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df5550_unk28) == 0x40, "Struct_140df5550_unk28 layout");
}

namespace {
// Struct_140df5550_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df5550_unk00 {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df5550_unk00) == 0x78, "Struct_140df5550_unk00 layout");
}

namespace {
// Struct_140df5550_v1_unk60: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df5550_v1::unk60; class not known)
struct Struct_140df5550_v1_unk60 {
    unsigned char _pad_0[0x48];
    char* unk48;  // 48
};
static_assert(sizeof(Struct_140df5550_v1_unk60) == 0x50, "Struct_140df5550_v1_unk60 layout");
}

namespace {
// Struct_140df5550_v1_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df5550_v1::unk10; class not known)
struct Struct_140df5550_v1_unk10 {
    unsigned char _pad_0[0x20];
    char* unk20;  // 20
};
static_assert(sizeof(Struct_140df5550_v1_unk10) == 0x28, "Struct_140df5550_v1_unk10 layout");
}

namespace {
// Struct_140df5550_v1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df5550_v1 {
    unsigned char _pad_0[0x10];
    Struct_140df5550_v1_unk10* loadStates;   // 10  src: GUESS (medium)
    void* unk18;                        // 18
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    void* unk58;                        // 58
    Struct_140df5550_v1_unk60* unk60;   // 60
    unsigned char _pad_68[0x10];
    char unk78;  // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140df5550_v1) == 0x80, "Struct_140df5550_v1 layout");
}

namespace {
// Struct_140df5550_v14_unk40: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df5550_v14::unk40; class not known)
struct Struct_140df5550_v14_unk40 {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
static_assert(sizeof(Struct_140df5550_v14_unk40) == 0x54, "Struct_140df5550_v14_unk40 layout");
}

namespace {
// Struct_140df5550_v14: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df5550_v14 {
    Struct_140df5550_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x38];
    Struct_140df5550_v14_unk40* loadData;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140df5550_v14) == 0x48, "Struct_140df5550_v14 layout");
}

extern "C" char* GFxImageCreator_LoadBuiltinImage(char* a, int b, int c, char* d, char* e, char* f, char* g);  // 140df3070
extern "C" char* GFxImageResource_ctor(char* a, char* b, int c);  // 140df33b0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxMovieDataDef_LoadTaskData_InitImageFileMovie(char* a, int b, char* c, bool d);  // 140d81310
extern "C" void sub_140d82b90(char* a, char* b, char* c);
extern "C" long long GFxMovieDefImpl_BindTaskData_SetBindState(char* a, int b);  // 140d82720
extern "C" long long GRefCountNTSImpl_Release(char* a);  // 140cf3270

namespace {
struct Req {
    long long a;
    long long b;
    int c;
    int pad;
    char* d;
    char* e;
    char* f;
    char g[16];
    char* h;
    char* i;
    unsigned char j;
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140df5550(GFxMovieImageLoadTask* self) {
    Struct_140df5550_v1* unk18 = (Struct_140df5550_v1*)self->unk18;
    char* imageResource = 0;
    char* pimage = 0;
    char* pimageHeap = unk18->unk60->unk48;
    char* builtinImage = GFxImageCreator_LoadBuiltinImage((char*)self->fileInfo, self->unk38, 1,
                                                          (char*)unk18->unk18, (char*)unk18->unk48,
                                                          (char*)unk18->unk58, pimageHeap);
    if (builtinImage) {
        Struct_140df5550_v1* loadData = (Struct_140df5550_v1*)self->unk18;
        Req r;
        r.f = (char*)loadData->unk40;
        r.a = 1;
        r.d = builtinImage;
        r.b = 0;
        r.c = 1;
        r.e = 0;
        ((long long*)r.g)[0] = 0;
        ((long long*)r.g)[1] = 0;
        r.h = 0;
        r.i = pimageHeap;
        if (loadData->unk78 != 0 || loadData->unk30 != nullptr)
            r.j = 1;
        else
            r.j = 0;
        char* o = loadData->loadStates->unk20;
        pimage = (*(char* (**)(void*, Req*))(*(char**)o + 8))(o, &r);
        if (pimage) {
            char* resourceMemory = (*(char* (**)(char*, int, int))(*(char**)pimageHeap + 0x50))(pimageHeap, 0x38, 0);
            if (resourceMemory)
                imageResource = GFxImageResource_ctor(resourceMemory, pimage, 1);
            GFxImageResource* unk40 = self->imageResource;
            if (unk40)
                GFxResource_Release_07fb0((void**)unk40);
            self->imageResource = (GFxImageResource*)imageResource;
        }
    }
    char* pres = (char*)self->imageResource;
    int newState;
    if (pres) {
        Struct_140df5550_v14* unk20 = (Struct_140df5550_v14*)self->movieDataDef;
        char* o2 = (char*)self->fileInfo;
        int v13 = (*(int (**)(char*))(*(char**)o2 + 0x30))(o2);
        GFxMovieDataDef_LoadTaskData_InitImageFileMovie((char*)unk20->loadData, v13, pres, true);
        Struct_140df5550_v14* object = (Struct_140df5550_v14*)self->movieDataDef;
        int unk50 = object->loadData->unk50;
        char* unk38 = ((Struct_140df5550_unk28*)self->movieDefImpl)->bindData;
        int imageHeight = (*(int (**)(char*))(object->vtbl)->unk70)((char*)object);
        sub_140d82b90(unk38, (char*)(size_t)(unsigned)imageHeight, (char*)(size_t)(unsigned)unk50);
        newState = 0x302;
    } else {
        newState = 4;
    }
    long long result = GFxMovieDefImpl_BindTaskData_SetBindState(((Struct_140df5550_unk28*)self->movieDefImpl)->bindData, newState);
    if (pimage)
        result = GRefCountNTSImpl_Release(pimage);
    if (builtinImage)
        return GRefCountNTSImpl_Release(builtinImage);
    return result;
}
