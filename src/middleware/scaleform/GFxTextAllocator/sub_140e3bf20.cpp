// name: GFxTextAllocator::AllocateParagraph  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.935; declared GFxTextParagraph * GFxTextAllocator::AllocateParagraph(GFxTextParagraph const &))
#include "types/GMemoryHeap.h"
#include "types/GFxTextParagraph.h"
#include "types/GFxTextAllocator.h"

extern "C" void* Scaleform_Render_Text_Paragraph_ctor(void*, void*, void*);  // 140e3b390
extern "C" GFxTextParagraph* sub_140e3bf20(GFxTextAllocator* self /* src: GUESS (high) */, GFxTextParagraph* loadData /* src: GUESS (low) */) {
    GMemoryHeap* obj = self->pHeap;
    void* allocated = obj->vtbl->Alloc_A(obj, 0x48, 0);  // src: GUESS (medium)
    if (allocated)
        return (GFxTextParagraph*)Scaleform_Render_Text_Paragraph_ctor(allocated, loadData, self);  // Clone: initialises the new sub-task from self
    return (GFxTextParagraph*)allocated;
}
