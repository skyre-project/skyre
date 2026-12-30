// name: GFxImageFileInfoKeyData_CreateKey  // src: GUESS (confidence: low) (makes the resource key of an image file from its info and the creators; GFxImageFileResourceCreator uses it)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e73cd0: allocate 0x30-byte refcounted record, init fields, register via sub_140d06930, release local; returns a1.
#include "types/GMemoryHeap.h"
#include "types/GFxResourceKey.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e73cd0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e73cd0_a2 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e73cd0_a2) == 0xC, "Struct_140e73cd0_a2 layout");
}

namespace {
// Struct_140e73cd0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e73cd0_v11 {
    void* vtbl;                        // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* resource;                        // 10  src: GUESS (low)
    void* imageCreator;                        // 18  src: GUESS (low)
    void* heapOverride;                        // 20  src: GUESS (low)
    void* fileOpener;                        // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_140e73cd0_v11) == 0x30, "Struct_140e73cd0_v11 layout");
}
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a3fe78[];
extern "C" char DAT_1420ce868[];
extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void RefCountImpl_Release(void*);  // 140cf3250
extern "C" void RefCountImpl_AddRef(void*);  // 140cf31e0
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" GFxResourceKey* GFxResourceKey_ctor_06930(unsigned long long* out, long long* obj, unsigned long long v);  // 140d06930

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_140e73cd0(void* object /* src: GUESS (low) */, Struct_140e73cd0_a2* fileOpener /* src: GUESS (medium) */, void* resource /* src: GUESS (medium) */, void* imageCreator /* src: GUESS (medium) */, void* heapOverride /* src: GUESS (medium) */) {
    void* heap = GMemory_pGlobalHeap;
    if (heapOverride)
        heap = heapOverride;
    Struct_140e73cd0_v11* keyObj = (Struct_140e73cd0_v11*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)heap + 0x50))(heap, 0x30, 0);
    if (keyObj) {
        keyObj->vtbl = GRefCountImplCore_vftable;
        keyObj->vtbl = DAT_141a3fe78;
        keyObj->refCount = 1;
        keyObj->resource = 0;
        keyObj->imageCreator = 0;
        keyObj->fileOpener = 0;
        if (fileOpener) {
            ++fileOpener->refCount;
            void* unk28 = keyObj->fileOpener;
            if (unk28)
                GRefCountNTSImpl_Release(unk28);
        }
        keyObj->fileOpener = fileOpener;
        if (resource)
            RefCountImpl_AddRef(resource);
        void* unk10 = keyObj->resource;
        if (unk10)
            RefCountImpl_Release(unk10);
        keyObj->resource = resource;
        if (imageCreator)
            RefCountImpl_AddRef(imageCreator);
        void* unk18 = keyObj->imageCreator;
        if (unk18)
            RefCountImpl_Release(unk18);
        keyObj->imageCreator = imageCreator;
        keyObj->heapOverride = heapOverride;
    } else {
        keyObj = 0;
    }
    GFxResourceKey_ctor_06930((unsigned long long*)object, (long long*)DAT_1420ce868, (unsigned long long)keyObj);
    if (keyObj)
        RefCountImpl_Release(keyObj);
    return object;
}
