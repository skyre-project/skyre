// name: GArrayBase<GArrayData<GFxDisplayList::DisplayEntry, GAllocatorLH<GFxDisplayList::DisplayEntry, 2>, GArrayDefaultPolicy> >::RemoveAt  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.817; declared void GArrayBase<GArrayData<GFxDisplayList::DisplayEntry,GAllocatorLH<GFxDisplayList::DisplayEntry,2>,GArrayDefaultPolicy> >::RemoveAt(unsigned __int64))
// Takes the entry out of the list; the entries behind it move up.
#include "gfx_array.h"

extern "C" void GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(gfx::ArrayData* array, size_t size);  // 140d3b7b0: Resize
extern "C" void* crt_memmove(void* destination, const void* source, size_t byteCount);  // 1415a97f2: memmove

extern "C" void sub_140d3b270(gfx::ArrayData* self, size_t index) {
    if (self->size == 1) {
        GArrayDataBase_GFxDisplayList_DisplayEntry_Resize(self, 0);
        return;
    }
    if (void* object = ((void**)self->items)[index])
        GRefCountNTSImpl_Release((gfx::ImageDesc*)object);
    void** entry = (void**)self->items + index;
    crt_memmove(entry, entry + 1, (self->size - index - 1) * sizeof(void*));
    --self->size;
}
