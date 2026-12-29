// name: GFxMovieDefImpl::GFxMovieDefImpl  // src: LE_MAP (??0GFxMovieDefImpl@@QAE@PAVGFxMovieDataDef@@PAVGFxMovieDefBindStates@@PAVGFxLoaderImpl@@IPAVGFxStateBagImpl@@PAVGMemoryHeap@@_NI@Z, matched by unique string "MovieDef  "")
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d7b4c0: GFx movie-def holder constructor.
#include "types/GFxLoaderImpl.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/GVClass_141a3dc40.h"
#include "types/GFxResourceBinding.h"
#include "global_names.h"  // global names

namespace {
// Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull {
    unsigned char _pad_0[0x8];
    unsigned char unk08[0x8];  // 08
};
}

namespace {
// Struct_140d7b4c0_unk40_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d7b4c0_unk40_b {
    unsigned char _pad_0[0x50];
    int unk50;  // 50
};
}

namespace {
// Struct_140d7b4c0_unk40: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7b4c0_unk40 {
    unsigned char _pad_0[0x48];
    unsigned long long unk48;  // 48
};
static_assert(sizeof(Struct_140d7b4c0_unk40) == 0x50, "Struct_140d7b4c0_unk40 layout");
}

namespace {
// Struct_140d7b4c0_unk18: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d7b4c0_unk18 {
    unsigned char _pad_0[0x40];
    char* unk40;  // 40
};
static_assert(sizeof(Struct_140d7b4c0_unk18) == 0x48, "Struct_140d7b4c0_unk18 layout");
}

namespace {
// Struct_140d7b4c0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_a2 {
    unsigned char _pad_0[0x40];
    Struct_140d7b4c0_unk40* unk40;  // 40
};
static_assert(sizeof(Struct_140d7b4c0_a2) == 0x48, "Struct_140d7b4c0_a2 layout");
}

namespace {
// Struct_140d7b4c0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_a1 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;                    // 10
    void* unk18;                        // 18
    long long unk20;                    // 20
    void* unk28;                        // 28
    void* unk30;                        // 30
    long long unk38;                    // 38
};
static_assert(sizeof(Struct_140d7b4c0_a1) == 0x40, "Struct_140d7b4c0_a1 layout");
}

namespace {
// Struct_140d7b4c0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d7b4c0_v15 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    char* unk18;                        // 18
    char* unk20;                        // 20
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    unsigned char unk30[0x18];          // 30  src: SHAPE (embedded object: address only)
    unsigned char unk48[0x30];          // 48  src: SHAPE (embedded object: address only)
    char* unk78;                        // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98[0x28];          // 98  src: SHAPE (embedded object: address only)
    long long unkC0;                    // C0
    long long unkC8;                    // C8
    long long unkD0;                    // D0
    int unkD8;                          // D8
    unsigned char _pad_DC[0x4];
    long long unkE0;                    // E0
    int unkE8;                          // E8
    int unkEC;                          // EC
    unsigned char unkF0;                // F0
    unsigned char _pad_F1[0x7];
};
static_assert(sizeof(Struct_140d7b4c0_v15) == 0xF8, "Struct_140d7b4c0_v15 layout");
}

namespace {
// Struct_140d7b4c0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7b4c0_v18 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    long long unk10;  // 10
    unsigned char _pad_18[0x20];
    long long unk38;                    // 38
    unsigned char unk40;                // 40
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_140d7b4c0_v18) == 0x48, "Struct_140d7b4c0_v18 layout");
}

namespace {
// Struct_140d7b4c0_v25: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d7b4c0_v25 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;  // 10
    unsigned char _pad_18[0x8];
    void* unk20;                        // 20
    void* unk28;                        // 28
    long long unk30;                    // 30
    unsigned char unk38[0x8];           // 38  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d7b4c0_v25) == 0x40, "Struct_140d7b4c0_v25 layout");
}

namespace {
struct RefObj;

struct HeapDesc {
    unsigned flags;
    unsigned pad;
    unsigned long long minAlign, maxAlign, granularity, reserve, threshold, limit, arena;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
__forceinline void* GAlloc(unsigned long long size) {
    void* h = GMemory_pGlobalHeap;
    return ((GMemoryHeap*)h)->vtbl->Alloc_A((GMemoryHeap*)h, size, 0);
}

__forceinline void GFree(void* p) {
    void* h = GMemory_pGlobalHeap;
    ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, p);
}
}

extern "C" const char* GFxGetShortFilename(void* p);  // 140e15b70
extern "C" long long* Scaleform_String_ctor(long long* self, const char* Src, const char* pdata2, const char* pdata3);  // 140cfc790
extern "C" void GFxResource_AddRef_077d0(void* p);  // 140d077d0
extern "C" GFxResourceBinding* GFxResourceBinding_ctor(void* a1, void* pheap);  // 140e152b0
extern "C" void* GLock_ctor(void* cs, unsigned spin);  // 140d6eb10
extern "C" GVClass_141a3dc40* GMutex_ctor(long long* self, unsigned char a, unsigned char b);  // 140e13690
extern "C" long long* GWaitCondition_ctor(long long* out);  // 140e13960
extern "C" void sub_140cf9000(char* a, unsigned long long b);
extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(void*);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(void*);

extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a2de68[];
extern "C" char vtbl_141a2df50[];
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2de60[];
extern "C" char vtbl_141a2dd80[];
extern "C" char vtbl_141a2aa70[];
extern "C" char vtbl_141a2aa78[];
extern "C" char vtbl_141a2aaa0[];
extern "C" char str_141a2e218[];
extern "C" char str_141b588fc[];

extern "C" char* sub_140d7b4c0(Struct_140d7b4c0_a1* self, Struct_140d7b4c0_a2* object /* src: GUESS (low) */, void* a3, GFxLoaderImpl* loaderImpl, unsigned a5, void* a6, char* a7, char a8, void* a9) {
    char* pheap = a7;
    self->unk00 = vtbl_141a2b938;
    self->unk08 = 1;
    _ReadWriteBarrier();
    self->unk00 = vtbl_141a2de68;
    self->unk18 = vtbl_141a2df50;
    self->unk10 = 0;
    self->unk20 = 0;
    self->unk28 = 0;
    self->unk30 = 0;
    self->unk38 = 0;
    if (!pheap) {
        long long name;
        const char* nm = GFxGetShortFilename((void*)((object->unk40->unk48 & 0xFFFFFFFFFFFFFFFCull) + 0xC));
        Scaleform_String_ctor(&name, str_MovieDef, nm, str_141b588fc);
        HeapDesc d;
        d.minAlign = 0x10;
        d.flags = (a5 >> 16) & 0x1000;
        d.arena = (unsigned long long)a9;
        d.maxAlign = 0x1000;
        d.granularity = 0x1000;
        d.reserve = ~0ull;
        d.threshold = 0;
        d.limit = 2;
        GMemoryHeap* alloc = GMemory_pGlobalHeap;
        pheap = (char*)alloc->vtbl->CreateHeap(alloc, (const char*)(((unsigned long long)name & 0xFFFFFFFFFFFFFFFCull) + 0xC), &d);
        if (_InterlockedExchangeAdd((volatile long*)&((Struct_140d7b4c0_xFFFFFFFFFFFFFFFCull*)(name & 0xFFFFFFFFFFFFFFFCull))->unk08[0], -1) == 1)
            GFree((void*)((unsigned long long)name & 0xFFFFFFFFFFFFFFFCull));
    }
    Struct_140d7b4c0_v15* v15 = (Struct_140d7b4c0_v15*)(*(char* (**)(void*, unsigned long long, int))(*(char**)pheap + 0x50))(pheap, 0xF8, 0);
    if (v15) {
        v15->unk00 = vtbl_1418ef390;
        _ReadWriteBarrier();
        v15->unk00 = vtbl_141a2de60;
        v15->unk08 = 1;
        v15->unk10 = pheap;
        if (object) GFxResource_AddRef_077d0(object);
        v15->unk18 = (char*)object;
        v15->unk20 = (char*)self;
        GFxResourceBinding_ctor(&v15->unk30, pheap);
        v15->unk80 = 0;
        v15->unk88 = 0;
        v15->unk90 = 0;
        GLock_ctor(&v15->unk98, 0);
        v15->unkC0 = 0;
        v15->unkC8 = 0;
        v15->unkD0 = 0;
        v15->unkE0 = 0;
        EnterCriticalSection(&v15->unk48);
        v15->unk78 = (char*)self;
        LeaveCriticalSection(&v15->unk48);
        v15->unk28 = a5;
        v15->unkF0 = 0;
        v15->unkE8 = 0;
        v15->unkEC = 0;
        v15->unkD8 = 0;
        Struct_140d7b4c0_v18* frameUpdate = (Struct_140d7b4c0_v18*)GAlloc(0x48);
        if (frameUpdate) {
            frameUpdate->unk00 = vtbl_1418ef390;
            frameUpdate->unk08 = 1;
            _ReadWriteBarrier();
            frameUpdate->unk00 = vtbl_141a2dd80;
            GMutex_ctor(&frameUpdate->unk10, 1, 0);
            GWaitCondition_ctor(&frameUpdate->unk38);
            frameUpdate->unk40 = 0;
        }
        RefObj* old = (RefObj*)v15->unkE0;
        if (old) RefCountImpl_Release(old);
        *(char**)&v15->unkE0 = (char*)frameUpdate;
        if (a8) {
            char* unk18 = v15->unk18;
            v15->unkE8 = (*(long long (**)(void*))(*(char**)unk18 + 0x70))(unk18);
            v15->unkEC = ((Struct_140d7b4c0_unk40_b*)(((Struct_140d7b4c0_unk18*)v15->unk18)->unk40))->unk50;
        }
    } else {
        v15 = 0;
    }
    RefObj* o38 = (RefObj*)self->unk38;
    if (o38) RefCountImpl_Release(o38);
    bool noHeap = a7 == 0;
    *(char**)&self->unk38 = (char*)v15;
    if (noHeap) sub_140cf9000(pheap, (unsigned long long)v15);
    if (loaderImpl) RefCountImpl_AddRef((char*)loaderImpl);
    RefObj* o28 = (RefObj*)self->unk28;
    if (o28) RefCountImpl_Release(o28);
    self->unk28 = loaderImpl;
    if (a3) RefCountImpl_AddRef((char*)a3);
    RefObj* o30 = (RefObj*)self->unk30;
    if (o30) RefCountImpl_Release(o30);
    self->unk30 = a3;
    Struct_140d7b4c0_v25* stateMemory = (Struct_140d7b4c0_v25*)GAlloc(0x60);
    if (stateMemory) {
        stateMemory->unk00 = vtbl_1418ef390;
        stateMemory->unk08 = 1;
        _ReadWriteBarrier();
        stateMemory->unk00 = vtbl_141a2aa70;
        stateMemory->unk10 = vtbl_141a2aa78;
        stateMemory->unk20 = vtbl_141a2aaa0;
        stateMemory->unk28 = 0;
        stateMemory->unk30 = 0;
        GLock_ctor(&stateMemory->unk38, 0);
        void* unk28 = a6;
        if (a6) RefCountImpl_AddRef((char*)a6);
        RefObj* o = (RefObj*)stateMemory->unk28;
        if (o) RefCountImpl_Release(o);
        stateMemory->unk28 = unk28;
    }
    RefObj* o20 = (RefObj*)self->unk20;
    if (o20) RefCountImpl_Release(o20);
    *(char**)&self->unk20 = (char*)stateMemory;
    return (char*)self;
}
