// name: GFxLoadProcess::AddImageResource  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.571, 4 matched callees agree; declared void GFxLoadProcess::AddImageResource(GFxResourceId,GImage *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140df8400: dispatch on a1 flags/state. Fast path (a request via the cached sub-object's vtable[1]) builds a
// local request record, allocates a 0x38-byte node via the allocator's vtable[10] and registers it; slow path does the
// thread-safe static init of DAT_1420cdff8 (owner object) and runs sub_140df81c0 with a ref-counted token.
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include "types/GFxLoadProcess.h"
#include <intrin.h>
#include "types/GFxImageResource.h"
#include "global_names.h"  // global names

namespace {
// Struct_140df8400_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140df8400_unk00 {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140df8400_unk00) == 0x10, "Struct_140df8400_unk00 layout");
}

namespace {
// Struct_140df8400_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df8400_v8 {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140df8400_v8) == 0x40, "Struct_140df8400_v8 layout");
}

namespace {
struct Struct_140df8400_v7;
}
namespace {
// Struct_140df8400_v4_unk10: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140df8400_v4::unk10; class not known)
struct Struct_140df8400_v4_unk10 {
    unsigned char _pad_0[0x20];
    Struct_140df8400_v7* unk20;  // 20
};
static_assert(sizeof(Struct_140df8400_v4_unk10) == 0x28, "Struct_140df8400_v4_unk10 layout");
}

namespace {
// Struct_140df8400_v4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8400_v4 {
    unsigned char _pad_0[0x10];
    Struct_140df8400_v4_unk10* unk10;   // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
    unsigned char _pad_38[0x8];
    void* unk40;                        // 40
    void* unk48;                        // 48
    unsigned char _pad_50[0x8];
    void* unk58;  // 58
    unsigned char _pad_60[0x18];
    char unk78;  // 78
    unsigned char _pad_79[0x7];
};
static_assert(sizeof(Struct_140df8400_v4) == 0x80, "Struct_140df8400_v4 layout");
}

namespace {
// Struct_140df8400_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140df8400_v7 {
    Struct_140df8400_unk00* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char unk18;  // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_140df8400_v7) == 0x20, "Struct_140df8400_v7 layout");
}

extern "C" void GFxResource_Release_07fb0(void* self);  // 140d07fb0
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(int* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(int* guard);  // 1415a7d0c
extern "C" void GFxMovieDataDef_LoadTaskData_AddResource(void* a, unsigned int* b, void* c);  // 140d7da90
extern "C" void GRefCountNTSImpl_Release(void* self);  // 140cf3270
extern "C" GFxImageResource* GFxImageResource_ctor(void* a, void* b, int c);  // 140df33b0
extern "C" void GFxLoadProcess_AddDataResource(void* self, void* out, unsigned int* key, void* pair);  // 140df81c0
extern "C" void sub_1417b1690(void);

extern "C" int DAT_1432766ec;
extern "C" unsigned int DAT_14369a278;
extern "C" char* DAT_1420cdff8[];
extern "C" char DAT_141a3c358[];

namespace {
struct Req {
    unsigned long long flag;
    unsigned long long x8;
    int one;
    int pad;
    unsigned long long a3;
    void* p0;
    void* p1;
    void* p2;
    void* p3;
    void* p4;
    void* alloc;
    char flag2;
};
struct Pair128 {
    void* lo;
    unsigned long long hi;
};
struct Result {
    int code;
    int pad;
    void* obj;
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" void sub_140df8400(GFxLoadProcess* self, unsigned int* rid, unsigned long long pimage) {
    Struct_140df8400_v4* unk18 = (Struct_140df8400_v4*)self->pLoadStates;
    Struct_140df8400_v7* unk20;
    if ((self->LoadFlags & 0x80) == 0 &&
        (unk20 = unk18->unk10->unk20) != 0 && unk20->unk18 == 0) {
        GFxMovieDataDef__LoadTaskData* unk38 = self->pLoadData;
        GFxImageResource* imageResource = 0;
        Req r;
        r.flag = 0;
        r.x8 = 0;
        r.a3 = 0;
        r.one = 1;
        r.alloc = (void*)unk38->pHeap;
        void* t58 = unk18->unk58;
        void* t48 = unk18->unk48;
        void* t18 = unk18->unk18;
        r.p1 = unk18->unk40;
        r.p2 = t18;
        r.p3 = t48;
        r.p4 = t58;
        r.p0 = 0;
        if (unk18->unk78 != 0 || unk18->unk30 != 0)
            r.flag2 = 1;
        else
            r.flag2 = 0;
        if (pimage) {
            r.flag = 1;
            r.a3 = pimage;
        }
        char* createdImage = (char*)(*(void* (**)(void*, void*))(unk20->vtbl)->unk08)(unk20, &r);
        void* resourceRecord = (*(void* (**)(void*, unsigned long long, void*))(*(char**)r.alloc + 0x50))(r.alloc, 0x38, 0);  // Alloc(size, info=0): retail xor r8d
        if (resourceRecord)
            imageResource = GFxImageResource_ctor(resourceRecord, createdImage, 1);
        if (!self->LoadState) {
            void* loadTask = (Struct_140df8400_v8*)self->pLoadData;
            unsigned int k = *rid;
            GFxMovieDataDef_LoadTaskData_AddResource(loadTask, &k, imageResource);
        }
        if (imageResource)
            GFxResource_Release_07fb0(imageResource);
        if (createdImage)
            GRefCountNTSImpl_Release(createdImage);
    } else {
        if (GFxLoadProcess_AddImageResource_guard > *(int*)(*(char**)(__readgsqword(0x58) + (unsigned long long)g_tls_index * 8) + 0x2a08)) {
            crt_Init_thread_header(&GFxLoadProcess_AddImageResource_guard);
            if (GFxLoadProcess_AddImageResource_guard == -1) {
                g_GFxImageResourceCreator[0] = DAT_141a3c358;
                crt_atexit(sub_1417b1690);
                crt_Init_thread_footer(&GFxLoadProcess_AddImageResource_guard);
            }
        }
        char* resourceLibrary;
        char* pendingLibrary;
        Pair128 resData;
        if (pimage) {
            resourceLibrary = (char*)g_GFxImageResourceCreator;
            (*(void (**)(void*, unsigned long long))(g_GFxImageResourceCreator[0] + 8))(resourceLibrary, pimage);
            resData.lo = g_GFxImageResourceCreator;
            resData.hi = pimage;
            pendingLibrary = (char*)g_GFxImageResourceCreator;
        } else {
            pendingLibrary = 0;
            resData.lo = 0;
            resData.hi = 0;
            pimage = 0;
            resourceLibrary = 0;
        }
        unsigned int resourceId = *rid;
        Result res;
        GFxLoadProcess_AddDataResource(self, &res, &resourceId, &resData);
        if (res.code == 0 && res.obj)
            GFxResource_Release_07fb0(res.obj);
        if (pendingLibrary)
            (*(void (**)(void*, unsigned long long))(*(char**)resourceLibrary + 16))(resourceLibrary, pimage);
    }
}
