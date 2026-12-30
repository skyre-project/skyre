// name: GFxFontResource::CreateFontResource  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.222, 4 matched callees agree; declared static GFxFontResource * GFxFontResource::CreateFontResource(char const *,unsigned int,GFxFontProvider *,GFxResourceWeakLib *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e199b0: creates and initializes Scaleform resource key and resource node records
#include "types/GString__DataDesc.h"
#include "types/GFxResourceWeakLib.h"
#include "types/GFxFontProvider.h"
#include "types/GFxFontResource.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e199b0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e199b0_v24 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e199b0_v24) == 0xC, "Struct_140e199b0_v24 layout");
}

namespace {
// Struct_140e199b0_v18: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e199b0_v18 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* sourceFont;                        // 18  src: GUESS (medium)
    void* exportFont;                        // 20  src: GUESS (low)
    void* unk28;                        // 28
    unsigned char resourceKey[0x10];          // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char unk40;                         // 40
    unsigned char _pad_41[0x7];
    void* unk48;                        // 48
    int unk50;                          // 50
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_140e199b0_v18) == 0x58, "Struct_140e199b0_v18 layout");
}

namespace {
// Struct_140e199b0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e199b0_v8 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* pprovider;                        // 10  src: GUESS (low)
    unsigned char fontName[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int fontStyle;                 // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140e199b0_v8) == 0x28, "Struct_140e199b0_v8 layout");
}

namespace {
struct RefObj {
    void* vtbl;
    int refCount;
};
struct OutRec {
    int kind;
    int pad;
    char* ptr;
};
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a2b938[];
extern "C" char vtbl_141a3e110[];
extern "C" char vtbl_141a3e5c0[];
extern "C" char DAT_141b58020[];
extern "C" char DAT_1420ce600[];

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270
extern "C" void** GString_ctor_fc860(void** out, const char* str);  // 140cfc860
extern "C" void GString_ctor_fc9d0(void* self);  // 140cfc9d0
extern "C" void GString_assign_fd1f0(unsigned long long* self, unsigned long long* src);  // 140cfd1f0
extern "C" unsigned long long* GString_ToLower(unsigned long long* srcStr, unsigned long long* dstStr);  // 140cff5f0
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930
extern "C" char* GFxResourceKey_ctor_06980(char* a);  // 140d06980
extern "C" void** GFxResourceKey_assign(void** dst, void** src);  // 140d06f30
extern "C" unsigned GFxResourceWeakLib_BindResourceKey(char* self, int* out, long long* key);  // 140d07810
extern "C" void GFxResourceLib_ResourceSlot_CancelResolve(char* self, void* arg);  // 140d079d0
extern "C" void GFxResource_Release_07fb0(void** self);  // 140d07fb0
extern "C" void GFxResourceLib_ResourceSlot_Resolve(char* self, char* res);  // 140d08160
extern "C" long long GFxResourceLib_BindHandle_WaitForResolve(int* rec);  // 140d084d0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxFontResource* sub_140e199b0(const char* name, unsigned int fontFlags, GFxFontProvider* pprovider, GFxResourceWeakLib* plib) {
    GMemoryHeap* heap = GMemory_pGlobalHeap;
    Struct_140e199b0_v8* memory = (Struct_140e199b0_v8*)(char*)heap->vtbl->Alloc_A(heap, 0x28, 0);
    Struct_140e199b0_v8* keyData = memory;
    if (memory) {
        memory->vtbl = vtbl_1418ef390;
        _ReadWriteBarrier();
        memory->refCount = 1;
        memory->vtbl = vtbl_141a3e5c0;
        memory->pprovider = 0;
        GString_ctor_fc9d0(&memory->fontName);

        unsigned long long lowerString;
        void* nameString;
        unsigned long long* srcStr = (unsigned long long*)GString_ctor_fc860(&nameString, name);
        unsigned long long* sourceText = GString_ToLower(srcStr, &lowerString);
        GString_assign_fd1f0((unsigned long long*)&keyData->fontName, sourceText);

        GString__DataDesc* lowerDesc = (GString__DataDesc*)(lowerString & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(int*)&lowerDesc->RefCount, -1) == 1) {
            void* h = GMemory_pGlobalHeap;
            ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, lowerDesc);
        }
        GString__DataDesc* nameDesc = (GString__DataDesc*)((unsigned long long)nameString & ~3ULL);
        if (_InterlockedExchangeAdd((volatile long*)(int*)&nameDesc->RefCount, -1) == 1) {
            void* h = GMemory_pGlobalHeap;
            ((GMemoryHeap*)h)->vtbl->Free((GMemoryHeap*)h, nameDesc);
        }

        keyData->fontStyle = fontFlags & 3;
        if (pprovider)
            RefCountImpl_AddRef((char*)pprovider);
        RefObj* old10 = (RefObj*)keyData->pprovider;
        if (old10)
            RefCountImpl_Release(old10);
        keyData->pprovider = pprovider;
    } else {
        keyData = 0;
    }

    unsigned long long resourceKey[2];
    GFxResourceKey_ctor_06930(resourceKey, (long long*)DAT_1420ce600, (unsigned long long)keyData);
    if (keyData)
        RefCountImpl_Release((RefObj*)keyData);

    OutRec outRec;
    outRec.kind = 0;
    outRec.ptr = 0;

    long long result;
    if (GFxResourceWeakLib_BindResourceKey((char*)plib, &outRec.kind, (long long*)resourceKey) == 3) {
        char* unk18 = (*(char* (**)(char*, const char*, unsigned int))(*(char**)pprovider + 8))((char*)pprovider, name, fontFlags);
        Struct_140e199b0_v18* pres = 0;
        if (unk18) {
            void* h = GMemory_pGlobalHeap;
            pres = (Struct_140e199b0_v18*)(char*)((GMemoryHeap*)h)->vtbl->Alloc_A((GMemoryHeap*)h, 0x58, 0);
        }
        if (unk18 && pres) {
            result = (long long)pres;
            pres->unk10 = 0;
            pres->vtbl = vtbl_141a2b938;
            _ReadWriteBarrier();
            pres->refCount = 1;
            pres->vtbl = vtbl_141a3e110;
            pres->sourceFont = 0;
            pres->exportFont = 0;
            pres->unk28 = 0;
            GFxResourceKey_ctor_06980((char*)&pres->resourceKey);
            RefCountImpl_AddRef(unk18);
            RefObj* refObj = (RefObj*)pres->sourceFont;
            if (refObj)
                RefCountImpl_Release(refObj);
            pres->sourceFont = unk18;
            Struct_140e199b0_v24* exportFont = (Struct_140e199b0_v24*)(*(char* (**)(char*))(*(char**)unk18 + 8))(unk18);
            if (exportFont)
                ++exportFont->refCount;
            void* unk20 = pres->exportFont;
            if (unk20)
                GRefCountNTSImpl_Release(unk20);
            pres->exportFont = exportFont;
            pres->unk40 = 0;
            pres->unk48 = 0;
            GFxResourceKey_assign((void**)&pres->resourceKey, (void**)resourceKey);
            pres->unk50 = 0;
            GFxResourceLib_ResourceSlot_Resolve(outRec.ptr, (char*)pres);
        } else {
            GFxResourceLib_ResourceSlot_CancelResolve(outRec.ptr, str_Empty_19);
            result = 0;
        }
        if (unk18)
            RefCountImpl_Release((RefObj*)unk18);
    } else {
        result = GFxResourceLib_BindHandle_WaitForResolve(&outRec.kind);
    }

    if (outRec.kind == 1) {
        GFxResource_Release_07fb0((void**)outRec.ptr);
    } else if (outRec.kind >= 2) {
        RefCountImpl_Release((RefObj*)outRec.ptr);
    }

    if (resourceKey[0]) {
        (*(void (**)(unsigned long long, unsigned long long))(*(char**)resourceKey[0] + 0x10))(resourceKey[0], resourceKey[1]);
    }

    return (GFxFontResource*)result;
}
