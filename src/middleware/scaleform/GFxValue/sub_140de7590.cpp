// name: GFxAmpViewStats::~GFxAmpViewStats  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631, 1 matched callees agree; declared GFxAmpViewStats::~GFxAmpViewStats(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// Teardown/destructor for a 0x100+ byte object: resets vtable, releases refcounted ptr, deletes CS, frees arrays, tail-calls base dtor.
#include "types/GMemoryHeap.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140de7590_heapEntries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140de7590_heapEntries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140de7590_functionEntries: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140de7590_functionEntries {
    unsigned char _pad_0[0x10];
    long long nextInChain;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140de7590_a: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140de7590_a {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* functionEntries;                        // 10  src: GUESS (low)
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    long long refItems;                    // 20  src: GUESS (low)
    long long refItemCount;                    // 28  src: GUESS (low)
    unsigned char _pad_30[0x8];
    long long treeItems;                    // 38  src: GUESS (medium)
    long long treeItemCount;                    // 40  src: GUESS (medium)
    unsigned char _pad_48[0x10];
    unsigned char viewStats[0x8];           // 58  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* heapEntries;                        // 60  src: GUESS (low)
    unsigned char unk68[0x8];           // 68  src: SHAPE (embedded object: address only)
    unsigned char lock[0x30];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    void* name;                        // A0  src: GUESS (low)
    unsigned char _pad_A8[0x50];
    unsigned char unkF8[0x8];  // F8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140de7590_a) == 0x100, "Struct_140de7590_a layout");
}

extern "C" char DAT_141a3b368[];
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(void* self, void* pheapAddr, unsigned long long newSize);  // 140deb630
extern "C" void GHashSetBase_dtor_e74f0(void* a);  // 140de74f0
extern "C" void GHashSetBase_dtor_e7450(void* a);  // 140de7450
extern "C" void GFxAmpViewStats_dtor_e7330(void* a);  // 140de7330
extern "C" void GHashSetBase_Clear_e73c0(void* a);  // 140de73c0
extern "C" void RefCountImpl_Release(void* a);  // 140cf3250
extern "C" void GRefCountImplCore_dtor_f3100(void** a);  // 140cf3100

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140de7590(void** self) {
    Struct_140de7590_a* a = (Struct_140de7590_a*)self;
    a->unk00 = DAT_141a3b368;
    GArrayDataBase_GPtr_FuncTreeItem_ResizeNoConstruct(&a->treeItems, &a->treeItems, 0);
    GHashSetBase_dtor_e74f0(&a->unkF8);
    if (_InterlockedExchangeAdd((volatile long*)(((uintptr_t)a->name & ~(uintptr_t)3) + 8), -1) == 1)
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)((uintptr_t)a->name & ~(uintptr_t)3));
    DeleteCriticalSection((LPCRITICAL_SECTION)&a->lock);
    GHashSetBase_dtor_e7450(&a->unk68);
    {
        long long* unk60 = (long long*)a->heapEntries;
        if (unk60) {
            long long offset = 0;
            long long remaining = unk60[1] + 1;
            do {
                long long* heapEntries = (long long*)a->heapEntries;
                if (((Struct_140de7590_heapEntries*)((char*)heapEntries + offset))->nextInChain != -2)
                    *(long long*)((char*)heapEntries + offset + 0x10) = -2;
                offset += 0x28;
                --remaining;
            } while (remaining);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a->heapEntries);
            a->heapEntries = 0;
        }
    }
    GFxAmpViewStats_dtor_e7330(&a->viewStats);
    {
        long long unk40 = a->treeItemCount;
        long long unk38 = a->treeItems;
        long long* cursor = &((long long*)unk38)[(unk40 - 1)];
        if (unk40) {
            do {
                if (*cursor)
                    RefCountImpl_Release((void*)*cursor);
                cursor -= 1; /* was += 0xFFFFFFFF: a 4G-element step on a pointer */
                --unk40;
            } while (unk40);
            unk38 = a->treeItems;
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk38);
    }
    {
        long long unk28 = a->refItemCount;
        long long unk20 = a->refItems;
        long long* cursor = &((long long*)unk20)[(unk28 - 1)];
        if (unk28) {
            do {
                if (*cursor)
                    RefCountImpl_Release((void*)*cursor);
                cursor -= 1; /* was += 0xFFFFFFFF: a 4G-element step on a pointer */
                --unk28;
            } while (unk28);
            unk20 = a->refItems;
        }
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, (void*)unk20);
    }
    GHashSetBase_Clear_e73c0(&a->unk18);
    {
        long long* unk10 = (long long*)a->functionEntries;
        if (unk10) {
            long long entryOffset = 0;
            long long remaining = unk10[1] + 1;
            do {
                long long* functionEntries = (long long*)a->functionEntries;
                if (((Struct_140de7590_functionEntries*)((char*)functionEntries + entryOffset))->nextInChain != -2)
                    *(long long*)((char*)functionEntries + entryOffset + 0x10) = -2;
                entryOffset += 0x30;
                --remaining;
            } while (remaining);
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, a->functionEntries);
            a->functionEntries = 0;
        }
    }
    return GRefCountImplCore_dtor_f3100(self);
}
