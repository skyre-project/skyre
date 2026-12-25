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
    int unk08;  // 08
};
static_assert(sizeof(Struct_140e73cd0_a2) == 0xC, "Struct_140e73cd0_a2 layout");
}

namespace {
// Struct_140e73cd0_v11: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e73cd0_v11 {
    void* unk00;                        // 00
    int unk08;                          // 08
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* unk20;                        // 20
    void* unk28;                        // 28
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

extern "C" void* sub_140e73cd0(void* object /* src: GUESS (low) */, Struct_140e73cd0_a2* fileOpener /* src: GUESS (medium) */, void* a3, void* imageCreator /* src: GUESS (medium) */, void* a5) {
    void* heap = GMemory_pGlobalHeap;
    if (a5)
        heap = a5;
    Struct_140e73cd0_v11* v11 = (Struct_140e73cd0_v11*)(*(void* (**)(void*, unsigned, unsigned))(*(char**)heap + 0x50))(heap, 0x30, 0);
    if (v11) {
        v11->unk00 = GRefCountImplCore_vftable;
        v11->unk00 = DAT_141a3fe78;
        v11->unk08 = 1;
        v11->unk10 = 0;
        v11->unk18 = 0;
        v11->unk28 = 0;
        if (fileOpener) {
            ++fileOpener->unk08;
            void* unk28 = v11->unk28;
            if (unk28)
                GRefCountNTSImpl_Release(unk28);
        }
        v11->unk28 = fileOpener;
        if (a3)
            RefCountImpl_AddRef(a3);
        void* unk10 = v11->unk10;
        if (unk10)
            RefCountImpl_Release(unk10);
        v11->unk10 = a3;
        if (imageCreator)
            RefCountImpl_AddRef(imageCreator);
        void* unk18 = v11->unk18;
        if (unk18)
            RefCountImpl_Release(unk18);
        v11->unk18 = imageCreator;
        v11->unk20 = a5;
    } else {
        v11 = 0;
    }
    GFxResourceKey_ctor_06930((unsigned long long*)object, (long long*)DAT_1420ce868, (unsigned long long)v11);
    if (v11)
        RefCountImpl_Release(v11);
    return object;
}
