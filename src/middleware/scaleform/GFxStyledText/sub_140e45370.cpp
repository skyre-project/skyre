// name: GFxStyledText::SetDefaultTextFormat  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.931, 2 matched callees agree; declared void GFxStyledText::SetDefaultTextFormat(GFxTextFormat const *))
#include "skd_ints.h"
#include "types/BSScaleformMovieLoadTask.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e45370_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e45370_self {
    unsigned char _pad_0[0x38];
    void* unk38;  // 38
};
static_assert(sizeof(Struct_140e45370_self) == 0x40, "Struct_140e45370_self layout");
}

// Conditional tail-call to sub_140e45180, else swap refcounted pointer at a1+0x38 and release the old one.
extern "C" void GFxTextFormat_dtor(char* self);  // 140d403b0
extern "C" long long GFxTextFormat_GetImageDesc_fef80(long long param_1);  // 140dfef80
extern "C" void GFxStyledText_SetDefaultTextFormat_45180(void* self, void* src);  // 140e45180
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" long long sub_140e45370(BSScaleformMovieLoadTask* self /* src: GUESS (high) */, int* newObj /* src: GUESS (medium) */) {
    s64 status = GFxTextFormat_GetImageDesc_fef80((long long)newObj);  // src: GUESS (low)
    if (status)
        return ((long long (*)(void*, void*))GFxStyledText_SetDefaultTextFormat_45180)(self, newObj);
    if (newObj)
        ++*newObj;
    // Old pointer is released only when its refcount drops to zero.
    int* oldObj = (int*)(self->unk38);  // src: GUESS (medium)
    if (oldObj) {
        if (--*oldObj == 0) {
            GFxTextFormat_dtor((char*)oldObj);
            status = ((long long (*)(void*, void*))GMemory_pGlobalHeap->vtbl->Free)(GMemory_pGlobalHeap, oldObj);
        }
    }
    (*(void**)&self->unk38) = newObj;
    return status;  // src: GUESS (low)
}
