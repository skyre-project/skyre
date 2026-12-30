// name: GFxAmpProfileFrame::GFxAmpProfileFrame  // src: SCALEFORM_SDK (similar code, object vote 0.802; declared GFxAmpProfileFrame::GFxAmpProfileFrame(void))
// sub_140e57a40: constructor for a GRefCountImpl-derived Scaleform object (size 0x140) and its six heap-allocated sub-objects.
#include "types/GFxAmpProfileFrame.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

namespace {
// Struct_HeapAllocAuto_heap: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_HeapAllocAuto_heap {
    unsigned char _pad_0[0x70];
    unsigned char unk70[0x8];  // 70
};
}

namespace {
// Struct_MakeSubA_a1: the fields this code uses; src: SHAPE (8 accesses, class not known)
struct Struct_MakeSubA_a1 {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
    unsigned char unk10[0x8];  // +10
    unsigned int unk18;                 // 18
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
}

namespace {
// Struct_140e57a40_p_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e57a40_p_2 {
    unsigned char _pad_0[0xC0];
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned char _pad_D0[0x18];
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned char _pad_F8[0x8];
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned char _pad_110[0x20];
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
};
static_assert(sizeof(Struct_140e57a40_p_2) == 0x140, "Struct_140e57a40_p_2 layout");
}

namespace {
// Struct_140e57a40_s: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e57a40_s {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e57a40_s) == 0xC, "Struct_140e57a40_s layout");
}

namespace {
// Struct_140e57a40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e57a40_p {
    void* unk00;                        // 00
    unsigned int unk08;                 // 08
    unsigned char _pad_C[0x4];
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned long long unk48;           // 48
    unsigned long long unk50;           // 50
    unsigned long long unk58;           // 58
    unsigned long long unk60;           // 60
    unsigned long long unk68;           // 68
    unsigned long long unk70;           // 70
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned long long unkA0;           // A0
    unsigned long long unkA8;           // A8
    unsigned long long unkB0;           // B0
    unsigned long long unkB8;           // B8
    unsigned long long unkC0;           // C0
    unsigned long long unkC8;           // C8
    unsigned long long unkD0;           // D0
    unsigned long long unkD8;           // D8
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned long long unkF0;           // F0
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    unsigned long long unk108;          // 108
    unsigned long long unk110;          // 110
    unsigned long long unk118;          // 118
    unsigned long long unk120;          // 120
    unsigned long long unk128;          // 128
    unsigned long long unk130;          // 130
    unsigned long long unk138;          // 138
};
static_assert(sizeof(Struct_140e57a40_p) == 0x140, "Struct_140e57a40_p layout");
}

namespace {
struct RefObj;
}

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0

extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fa38[];
extern "C" char vtbl_141a3fa50[];
extern "C" char vtbl_141a3fa70[];
extern "C" char vtbl_141a3fa80[];
extern "C" char vtbl_141a3fac0[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {

typedef void* (*AllocAutoHeapFn)(void* heap, const void* owner, size_t size, const int* info);

__forceinline void* HeapAllocAuto(const void* owner, size_t size, int* info) {
    *info = 2;
    void* heap = GMemory_pGlobalHeap;
    AllocAutoHeapFn fn = *(AllocAutoHeapFn*)&((Struct_HeapAllocAuto_heap*)(*(char**)heap))->unk70[0];
    return fn(heap, owner, size, info);
}

__forceinline void AssignRef(RefObj** slot, RefObj* p) {
    RefObj* old = *slot;
    if (old)
        RefCountImpl_Release(old);
    *slot = p;
}

__forceinline RefObj* MakeSubA(const void* owner, int* info) {
    char* p = (char*)HeapAllocAuto(owner, 0x48, info);
    if (p) {
        *(void**)p = vtbl_1418ef390;
        *(uint32_t*)&((Struct_MakeSubA_a1*)p)->unk08 = 1;
        *(void**)p = vtbl_141a3fa38;
        GStringLH_ctor_fd1b0((char*)&((Struct_MakeSubA_a1*)p)->unk10[0]);
        *(uint32_t*)&((Struct_MakeSubA_a1*)p)->unk18 = 0;
        *(uint16_t*)&((Struct_MakeSubA_a1*)p)->unk1C = 0;
        *(uint32_t*)&((Struct_MakeSubA_a1*)p)->unk20 = 0;
        *(uint64_t*)&((Struct_MakeSubA_a1*)p)->unk28 = 0;
        *(uint64_t*)&((Struct_MakeSubA_a1*)p)->unk30 = 0;
        *(uint64_t*)&((Struct_MakeSubA_a1*)p)->unk38 = 0;
        *(uint64_t*)&((Struct_MakeSubA_a1*)p)->unk40 = 0;
        return (RefObj*)p;
    }
    return nullptr;
}

}  // namespace

extern "C" void* sub_140e57a40(GFxAmpProfileFrame* self) {
    GFxAmpProfileFrame* p = self;

    p->TimeStamp = 0;
    (*(unsigned long long*)&p->FramesPerSecond) = 0;
    (*(void**)p) = vtbl_1418ef390;
    p->RefCount = 1;
    (*(void**)p) = vtbl_141a3fac0;
    (*(unsigned long long*)&p->ActionTime) = 0;
    (*(unsigned long long*)&p->InputTime) = 0;
    (*(unsigned long long*)&p->GetVariableTime) = 0;
    (*(unsigned long long*)&p->InvokeTime) = 0;
    (*(unsigned long long*)&p->TesselationTime) = 0;
    (*(unsigned long long*)&p->UserTime) = 0;
    (*(unsigned long long*)&p->MaskCount) = 0;
    (*(unsigned long long*)&p->MeshCount) = 0;
    (*(unsigned long long*)&p->DrawPrimitiveCount) = 0;
    (*(unsigned long long*)&p->GradientFillCount) = 0;
    (*(unsigned long long*)&p->RasterizedGlyphCount) = 0;
    (*(unsigned long long*)&p->NumFontCacheTextureUpdates) = 0;
    (*(unsigned long long*)&p->FontFill) = 0;
    (*(unsigned long long*)&p->FontMisses) = 0;
    (*(unsigned long long*)&p->FontUsedArea) = 0;
    (*(unsigned long long*)&p->ImageMemory) = 0;
    (*(unsigned long long*)&p->MovieViewMemory) = 0;
    (*(unsigned long long*)&p->FontCacheMemory) = 0;
    (*(unsigned long long*)&p->SoundMemory) = 0;
    (*(unsigned long long*)&p->MovieStats) = 0;
    (((Struct_140e57a40_p_2*)p)->unkC0) = 0;
    (((Struct_140e57a40_p_2*)p)->unkC8) = 0;
    p->DisplayStats = 0;
    p->DisplayFunctionStats = 0;
    (*(unsigned long long*)&p->SwdHandles) = 0;
    (((Struct_140e57a40_p_2*)p)->unkE8) = 0;
    (((Struct_140e57a40_p_2*)p)->unkF0) = 0;
    (*(unsigned long long*)&p->FileHandles) = 0;
    (((Struct_140e57a40_p_2*)p)->unk100) = 0;
    (((Struct_140e57a40_p_2*)p)->unk108) = 0;
    p->MemoryByStatId = 0;
    p->Images = 0;
    p->Fonts = 0;
    (*(unsigned long long*)&p->ImageList) = 0;
    (((Struct_140e57a40_p_2*)p)->unk130) = 0;
    (((Struct_140e57a40_p_2*)p)->unk138) = 0;

    int info1, info2, info3, info4, info5, info6;

    AssignRef((RefObj**)&(((Struct_140e57a40_p_2*)p)->unk108), MakeSubA(p, &info1));
    AssignRef((RefObj**)&*(unsigned long long*)&p->MemoryByStatId, MakeSubA(p, &info2));
    AssignRef((RefObj**)&*(unsigned long long*)&p->Images, MakeSubA(p, &info3));

    {
        uint64_t* s = (uint64_t*)HeapAllocAuto(p, 0x30, &info4);
        if (s) {
            s[1] = 0;
            s[2] = 0;
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
            *(void**)s = vtbl_1418ef390;
            ((Struct_140e57a40_s*)s)->refCount = 1;
            *(void**)s = vtbl_141a3fa50;
            s[2] = 0;
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
        } else {
            s = nullptr;
        }
        AssignRef((RefObj**)&(((Struct_140e57a40_p_2*)p)->unk138), (RefObj*)s);
    }

    {
        uint64_t* s = (uint64_t*)HeapAllocAuto(p, 0x30, &info5);
        if (s) {
            s[1] = 0;
            s[2] = 0;
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
            *(void**)s = vtbl_1418ef390;
            ((Struct_140e57a40_s*)s)->refCount = 1;
            *(void**)s = vtbl_141a3fa80;
            s[2] = 0;
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
        } else {
            s = nullptr;
        }
        AssignRef((RefObj**)&(((Struct_140e57a40_p_2*)p)->unkC8), (RefObj*)s);
    }

    {
        uint64_t* s = (uint64_t*)HeapAllocAuto(p, 0x38, &info6);
        if (s) {
            s[1] = 0;
            s[2] = 0;
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
            s[6] = 0;
            *(void**)s = vtbl_1418ef390;
            ((Struct_140e57a40_s*)s)->refCount = 1;
            *(void**)s = vtbl_141a3fa70;
            GStringLH_ctor_fd1b0(s + 2);
            s[3] = 0;
            s[4] = 0;
            s[5] = 0;
            s[6] = 0;
        } else {
            s = nullptr;
        }
        AssignRef((RefObj**)&*(unsigned long long*)&p->DisplayStats, (RefObj*)s);
    }

    return p;
}
