// name: Destruct_140e3bd50  // src: GUESS (confidence: medium) (vtable reset, refcount release, flags bit 0 frees self)
// sub_140e3bd50: refcounted-member teardown + conditional delete of object (size 0x48)
#include "gfx_delete.h"
#include "types/GMemoryHeap.h"
#include "types/GFxStyledText.h"
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_140e3bd50_ownedBuffer: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e3bd50_ownedBuffer;

extern "C" char DAT_141a3ed20[];

extern "C" void GRefCountImplCore_dtor_f3100(void* a);  // 140cf3100
extern "C" void GFxTextFormat_dtor(void* self);  // 140d403b0
extern "C" void GFxTextParagraphFormat_FreeTabStops(void* self);  // 140dfeaf0
extern "C" void Reset_3ccc0(void* self);  // 140e3ccc0
extern "C" void ReleaseEntryArray(void* base, unsigned long long n);  // 140e3e570
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" GFxStyledText* sub_140e3bd50(GFxStyledText* self, unsigned flags /* src: GUESS (medium) */) {
    (*(void**)self) = Scaleform_vftable_with_Destruct_3bd50;
    Reset_3ccc0(self);
    // 0x38 holds a refcounted object; release it and delete via the memory manager when last ref
    int* owned38 = (int*)(self->pDefaultTextFormat);  // src: GUESS (low)
    if (owned38) {
        if (--*owned38 == 0) {
            GFxTextFormat_dtor(owned38);
            gfx::Free(owned38);
        }
    }
    int* owned30 = (int*)self->pDefaultParagraphFormat;  // src: GUESS (low)
    if (owned30) {
        if (--*owned30 == 0) {
            GFxTextParagraphFormat_FreeTabStops(owned30);
            gfx::Free(owned30);
        }
    }
    ReleaseEntryArray(self->Paragraphs, (unsigned long long)((self->Paragraphs_Size)));
    {
        Opaque_140e3bd50_ownedBuffer* ownedBuffer = (Opaque_140e3bd50_ownedBuffer*)(self->Paragraphs);  // src: GUESS (low)
        gfx::Free(ownedBuffer);
    }
    void* ownedPtr10 = self->pTextAllocator;  // src: GUESS (low)
    if (ownedPtr10)
        GRefCountNTSImpl_Release(ownedPtr10);
    GRefCountImplCore_dtor_f3100(self);
    // bit 0: free requested; bit 2: free via memory manager, otherwise sized free
    gfx::FinishDelete(self, flags, 0x48);
    return self;
}
