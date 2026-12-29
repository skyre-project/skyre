// name: Destruct_140e3bd50  // src: GUESS (confidence: medium) (vtable reset, refcount release, flags bit 0 frees self)
// sub_140e3bd50: refcounted-member teardown + conditional delete of object (size 0x48)
#include "types/GMemoryHeap.h"
#include "types/GFxStyledText.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140e3bd50_ownedBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3bd50_ownedBuffer;

extern "C" char DAT_141a3ed20[];
extern "C" void* DAT_143275ae0;

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void Reset_3ccc0(void* self);  // 140e3ccc0
extern "C" void ReleaseEntryArray(void* base, unsigned long long n);  // 140e3e570
extern "C" void crt_global_delete(void* block, int size);  // 141177a80
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GFxStyledText* sub_140e3bd50(GFxStyledText* self, char flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_3bd50;
    Reset_3ccc0(self);
    // 0x38 holds a refcounted object; release it and delete via the memory manager when last ref
    int* owned38 = (int*)(self->pDefaultTextFormat);  // src: GUESS (low)
    if (owned38) {
        if ((*owned38)-- == 1) {
            GFxTextFormat_dtor(owned38);
            void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, owned38);
        }
    }
    int* owned30 = (int*)self->pDefaultParagraphFormat;  // src: GUESS (low)
    if (owned30) {
        if ((*owned30)-- == 1) {
            GFxTextParagraphFormat_FreeTabStops(owned30);
            void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, owned30);
        }
    }
    ReleaseEntryArray(self->Paragraphs, (unsigned long long)((self->Paragraphs_Size)));
    {
        void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
        Opaque_140e3bd50_ownedBuffer* ownedBuffer = (Opaque_140e3bd50_ownedBuffer*)(self->Paragraphs);  // src: GUESS (low)
        ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, ownedBuffer);
    }
    void* ownedPtr10 = self->pTextAllocator;  // src: GUESS (low)
    if (ownedPtr10)
        GRefCountNTSImpl_Release(ownedPtr10);
    GRefCountImplCore_dtor_f3100(self);
    // bit 0: free requested; bit 2: free via memory manager, otherwise sized free
    if ((flags & 1) != 0) {
        if ((flags & 4) == 0) {
            void* memMgr = GMemory_pGlobalHeap;  // src: GUESS (medium)
            ((GMemoryHeap*)memMgr)->vtbl->Free((GMemoryHeap*)memMgr, self);
            return self;
        }
        crt_global_delete(self, 0x48);
    }
    return self;
}
