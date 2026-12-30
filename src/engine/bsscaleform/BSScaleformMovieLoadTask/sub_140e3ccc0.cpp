// name: Reset  // src: GUESS (confidence: medium) (lazily creates 0x88-byte helper at +0x10, resets each slot in +0x18 array, clears the array, and cle)
// sub_140e3ccc0: ensure the shared 0x88-byte helper at self+0x10 exists, then reset each slot of the array at self+0x18 (count at +0x20) after a vcall-60 release.
#include "types/GMemoryHeap.h"
#include "types/GFxStyledText.h"
#include "skd_ints.h"
#include <intrin.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct GMemoryHeap;

namespace {
// Struct_140e3ccc0_factory: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e3ccc0_factory {
    void* unk00;  // 00
};
static_assert(sizeof(Struct_140e3ccc0_factory) == 0x8, "Struct_140e3ccc0_factory layout");
}

namespace {
// Struct_140e3ccc0_slot: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ccc0_slot {
    void* text;                        // 00  src: GUESS (medium)
    void* length;                        // 08  src: GUESS (low)
    void* capacity;                        // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140e3ccc0_slot) == 0x18, "Struct_140e3ccc0_slot layout");
}

namespace {
// Struct_140e3ccc0_helper: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e3ccc0_helper {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int refCount;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned char _pad_2C[0x4];
    void* factory;                        // 30  src: GUESS (low)
    unsigned int formatRefCount;                 // 38  src: GUESS (low)
    unsigned char _pad_3C[0x4];
    unsigned char fontList[0x10];          // 40  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char url[0x10];          // 50  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* imageDesc;                        // 60  src: GUESS (low)
    void* fontHandle;                        // 68  src: GUESS (low)
    unsigned int color;                 // 70  src: GUESS (low)
    unsigned int unk74;                 // 74
    unsigned char styleFlags;                // 78  src: GUESS (low)
    unsigned char _pad_79[0x1];
    unsigned short presentMask;  // 7A  src: GUESS (low)
    unsigned char _pad_7C[0x4];
    unsigned char paragraphRefCount;  // 80  src: GUESS (low)
    unsigned char _pad_81[0x7];
};
static_assert(sizeof(Struct_140e3ccc0_helper) == 0x88, "Struct_140e3ccc0_helper layout");
}

extern "C" void* DAT_143275ae0;
extern "C" char DAT_1418ef390[];
extern "C" char DAT_141a2ac58[];
extern "C" unsigned long long* GFxValue_ctor_fcc30(void*, GMemoryHeap*);  // 140cfcc30
extern "C" void GRefCountNTSImpl_Release(void*);  // 140cf3270
extern "C" void GArrayDataBase_ResizeNoConstruct(void*, void*, unsigned long long);  // 140e44f80
extern "C" void sub_140e3ccc0(GFxStyledText* self /* src: GUESS (high) */) {
    unsigned long long count = (unsigned long long)self->Paragraphs_Size;  // slot count at +0x20 (src: GUESS (medium))
    u64 idx = 0;  // loop index over slots (src: GUESS (medium))
    if (count != 0) {
        do {
            if (self->pTextAllocator == 0) {
                Struct_140e3ccc0_factory* factory = (Struct_140e3ccc0_factory*)((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->GetAllocHeap((GMemoryHeap*)GMemory_pGlobalHeap, (void*)self);  // src: GUESS (medium)
                Struct_140e3ccc0_helper* helper = (Struct_140e3ccc0_helper*)((void* (*)(void*, unsigned long long, unsigned int))(*(const GMemoryHeap_vtbl**)factory)->Alloc_A)(factory, 0x88, 0);  // src: GUESS (medium); class: GUESS (confidence: medium) (read, not recorded)
                Struct_140e3ccc0_helper* newHelper = 0;  // src: GUESS (medium)
                if (helper != 0) {
                    helper->vtbl = GRefCountImplCore_vftable;
                    helper->refCount = 1;
                    helper->vtbl = GFxTextAllocator_vftable;
                    helper->unk10 = 0;
                    helper->unk18 = 0;
                    helper->unk20 = 100;
                    helper->unk24 = 100;
                    helper->unk28 = 1;
                    helper->factory = factory;
                    helper->formatRefCount = 1;
                    GFxValue_ctor_fcc30(&helper->fontList, (GMemoryHeap*)factory);
                    GFxValue_ctor_fcc30(&helper->url, (GMemoryHeap*)factory);
                    helper->imageDesc = 0;
                    helper->fontHandle = 0;
                    helper->color = 0xff000000u;
                    helper->unk74 = 0;
                    helper->styleFlags = 0;
                    helper->presentMask = 0;
                    helper->paragraphRefCount = 0;
                    newHelper = helper;
                }
                // release the previous helper, then publish the new one
                if (self->pTextAllocator != 0) GRefCountNTSImpl_Release(self->pTextAllocator);  // src: GUESS (low)
                *(void**)&self->pTextAllocator = newHelper;
            }
            Struct_140e3ccc0_slot* slot = (Struct_140e3ccc0_slot*)((void**)self->Paragraphs)[idx];  // src: GUESS (high)
            ((GMemoryHeap*)GMemory_pGlobalHeap)->vtbl->Free((GMemoryHeap*)GMemory_pGlobalHeap, slot->text);
            idx = idx + 1;
            slot->text = 0;
            slot->capacity = 0;
            slot->length = 0;
        } while (idx < count);
    }
    GArrayDataBase_ResizeNoConstruct(&self->Paragraphs, &self->Paragraphs, 0);  // src: GUESS (low)
    self->RTFlags &= 0xfe;
}
