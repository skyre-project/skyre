// name: GFxFontCacheManagerImpl::CreateBatchPackage  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.250, 3 matched callees agree; declared GFxBatchPackage * GFxFontCacheManagerImpl::CreateBatchPackage(GMemoryHeap *,GFxBatchPackage *,GFxTextLineBuffer::Iterator const &,GFxDisplayContext &,GPoint<float> const &,GFxLineBufferGeometry *,GFxTextFieldParam const &,unsigned int))
// sub_140e6ed20: GFx per-movie slot acquire under the lock at a1+0xEB0. Finds/creates the slot node a3 (0x20-byte
// pool nodes in 0xFE8-byte pages, free list a1[0xE], page list a1[0xB]/a1[0xC], in-use list sentinel a1+0x80),
// makes sure it owns a zeroed 0x78-byte payload object (allocated through a2's vtable +0x50), tears down the old
// payload when a9 is set, then hands the payload to sub_140e71250 and updates a1+0x90.
#include "types/GFxDisplayContext.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxTextLineBuffer__Iterator.h"
#include "types/GFxTextFieldParam.h"
#include "types/GFxLineBufferGeometry.h"
#include "types/Struct_140e708c0.h"
#include "types/Struct_140e6f050.h"
#include "types/GMemoryHeap.h"
#include "types/Struct_140e6ed20.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_NewPayload_NewPayload: the fields this code uses; src: SHAPE (13 accesses, class not known)
struct Struct_NewPayload_NewPayload {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned long long unk10;           // 10
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned char _pad_50[0x4];
    unsigned int unk54;                 // 54
    unsigned long long unk58;           // 58
    unsigned char _pad_60[0x10];
    unsigned short unk70;  // 70
};
}

namespace {
// Struct_140e71250_unk70_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e71250_unk70_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140e6ed20_unk00_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e6ed20_unk00_b {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;  // 10
};
}

namespace {
// Struct_140e6ed20_unk68: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6ed20_unk68 {
    unsigned char _pad_0[0x18];
    char* unk18;  // 18
};
static_assert(sizeof(Struct_140e6ed20_unk68) == 0x20, "Struct_140e6ed20_unk68 layout");
}

namespace {
// Struct_140e6ed20_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6ed20_unk00 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
static_assert(sizeof(Struct_140e6ed20_unk00) == 0x10, "Struct_140e6ed20_unk00 layout");
}

namespace {
// Struct_140e6ed20_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6ed20_a3 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    long long unk18;                    // 18
    unsigned char _pad_20[0xFC0];
    long long unkFE0;  // FE0
};
static_assert(sizeof(Struct_140e6ed20_a3) == 0xFE8, "Struct_140e6ed20_a3 layout");
}

extern "C" __declspec(dllimport) void EnterCriticalSection(void* cs);
extern "C" __declspec(dllimport) void LeaveCriticalSection(void* cs);
extern "C" long long GFxFontCacheManagerImpl_setRenderer(char* a1, char* a2);  // 140e73970
extern "C" void* GFxBatchPackageData_delete(void* a1, char a2);  // 140e6df20
extern "C" void GArrayData_Resize_70440(char* self, unsigned long long n);  // 140e70440
extern "C" void GArrayData_Resize_704e0(unsigned long long* a1, unsigned long long a2);  // 140e704e0
extern "C" void GFxGlyphRasterCache_UpdateTextures(unsigned int* a1, void* a2);  // 140e9f7c0
extern "C" void GFxFontCacheManagerImpl_fillBatchPackage(GFxFontCacheManagerImpl* a1, char* a2, long long a3, GFxDisplayContext* a4, long long a5, long long a6, long long a7, int a8);
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
typedef char* (*AllocFn)(void* self, unsigned size, unsigned long long z);

inline char* NewPayload(char* heap) {
    char* p = ((AllocFn)(*(void***)heap)[0x50 / 8])(heap, 0x78, 0);
    if (p) {
        *(unsigned long long*)p = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk08 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk10 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk18 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk20 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk28 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk30 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk48 = 0x40C00000;
        *(unsigned long long*)&((Struct_NewPayload_NewPayload*)p)->unk4C = 0x41400000;
        ((Struct_NewPayload_NewPayload*)p)->unk54 = 0x3F800000;
        ((Struct_NewPayload_NewPayload*)p)->unk58 = 0x3F800000;
        ((Struct_NewPayload_NewPayload*)p)->unk38 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk40 = 0;
        ((Struct_NewPayload_NewPayload*)p)->unk70 = 0;
        return p;
    }
    return 0;
}
}  // namespace

extern "C" long long* sub_140e6ed20(GFxFontCacheManagerImpl* a1, GMemoryHeap* a2, Struct_140e6ed20_a3* a3, GFxTextLineBuffer__Iterator* a4, GFxDisplayContext* a5, long long a6, GFxLineBufferGeometry* a7,
                                    GFxTextFieldParam* a8, int a9) {
    EnterCriticalSection(&a1->unkEB0);
    if (!a2) a2 = (GMemoryHeap*)(int64_t)a1->pHeap;
    GFxFontCacheManagerImpl_setRenderer((char*)a1, ((Struct_140e6ed20_unk68*)(void*)a5->pRenderConfig)->unk18);
    bool fresh = false;
    if (!a3) {
        fresh = true;
    } else if ((long long*)a3->unk18 != (long long*)a1) {
        Struct_140e6f050* old = (Struct_140e6f050*)a3->unk10;
        if (old) GFxBatchPackageData_delete(old, 1);
        fresh = true;
    }
    if (fresh) {
        a3 = (Struct_140e6ed20_a3*)a1->unk70;
        if (a3) {
            a1->unk70 = a3->unk00;
        } else {
            unsigned int used = a1->unk68;
            if (used >= 0x7F) {
                unsigned int flags = 0xC2;
                typedef long long* (*PageAlloc)(void* self, long long heap, long long size, unsigned int* f);
                a3 = (Struct_140e6ed20_a3*)((PageAlloc)(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, a1->unk78, 0xFE8, &flags);
                a3->unkFE0 = 0;
                Struct_140e708c0* tail = (Struct_140e708c0*)a1->unk60;
                if (tail)
                    tail->unkFE0 = (long long)a3;
                else
                    *(int64_t*)&a1->BatchPackageStorage = (long long)a3;
                a1->unk60 = (long long)a3;
                a1->unk68 = 1;
            } else {
                a3 = (Struct_140e6ed20_a3*)&((Struct_140e71250_unk70_el*)a1->unk60)[used];
                a1->unk68 = used + 1;
            }
        }
        a3->unk18 = (long long)a1;
        a3->unk10 = (long long)NewPayload((char*)a2);
        Struct_140e708c0* head = (Struct_140e708c0*)((long long*)a1 + 0x10);
        a3->unk00 = head->unk00;
        a3->unk08 = (long long)head;
        ((long long*)head->unk00)[1] = (long long)a3;
        head->unk00 = (long long)a3;
    } else {
        Struct_140e6ed20* payload = (Struct_140e6ed20*)a3->unk10;
        if (payload) {
            if (a9) {
                void* v15 = payload->unk38;
                if (v15) ((void (*)(void*, void*, long long))(*(void***)v15)[0xE8 / 8])(v15, &payload->unk38, 3);
                payload->unk38 = 0;
                payload->unk40 = 0;
                if (payload->unk00) {
                    long long off = 0;
                    long long cnt = ((Struct_140e6ed20_unk00*)payload->unk00)->unk08 + 1;
                    do {
                        if (((Struct_140e6ed20_unk00_b*)((char*)payload->unk00 + off))->unk10 != 0xFFFFFFFFFFFFFFFEull)
                            *(unsigned long long*)((char*)payload->unk00 + off + 0x10) = 0xFFFFFFFFFFFFFFFEull;
                        off += 0x40;
                        --cnt;
                    } while (cnt);
                    ((void (*)(void*, void*))(*(void***)GMemory_pGlobalHeap)[0x60 / 8])(GMemory_pGlobalHeap, payload->unk00);
                    payload->unk00 = 0;
                }
                GArrayData_Resize_70440((char*)&payload->unk08, 0);
                GArrayData_Resize_704e0((unsigned long long*)&payload->unk20, 0);
                *(unsigned short*)&payload->unk70 = 0;
            }
        } else {
            a3->unk10 = (long long)NewPayload((char*)a2);
        }
    }
    GFxFontCacheManagerImpl_fillBatchPackage(a1, (char*)a3->unk10, (long long)a4, a5, a6, (long long)a7, (long long)a8, a9);
    GFxGlyphRasterCache_UpdateTextures((unsigned int*)((long long*)a1 + 0x12), ((Struct_140e6ed20_unk68*)(void*)a5->pRenderConfig)->unk18);
    LeaveCriticalSection(&a1->unkEB0);
    return (long long*)a3;
}
