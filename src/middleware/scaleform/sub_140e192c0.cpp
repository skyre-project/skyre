// name: GFxFontResource::AddDisposeHandler  // src: SCALEFORM_SDK (called from a matched function 0.733; declared void GFxFontResource::AddDisposeHandler(GFxFontResource::DisposeHandler *))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/GFxFontResource.h"
#include "skd_ints.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" void GArrayDataBase_Reserve_1ec90(void*, void*, unsigned long long);  // 140e1ec90

namespace {
struct Arr {
    long long* data;
    unsigned long long size;
    unsigned long long cap;
};

__forceinline void push_back_(Arr* a, long long v) {
    unsigned long long n = a->size;
    unsigned long long nn = n + 1;
    if (nn >= n) {
        if (nn >= a->cap) {
            GArrayDataBase_Reserve_1ec90(a, a, nn + (nn >> 2));
        }
    } else if (nn < (a->cap >> 1)) {
        GArrayDataBase_Reserve_1ec90(a, a, nn);
    }
    a->size = nn;
    a->data[nn - 1] = v;
}
}

// Append handler to the list at a1+0x48 (single-pointer form upgraded to an array on second insert)
extern "C" void sub_140e192c0(GFxFontResource* self, s64 handler /* src: GUESS (medium) */) {
    s64 unk48 = (long long)self->pHandler;
    if (!unk48) {
        *(long long*)&self->pHandler = handler;
        return;
    }
    if (!(self->HandlerArrayFlag)) {
        GMemoryHeap* mm = GMemory_pGlobalHeap;
        Arr* array = (Arr*)mm->vtbl->Alloc_A(mm, 0x18, 0);
        if (array) {
            array->data = 0;
            array->size = 0;
            array->cap = 0;
        } else {
            array = 0;
        }
        self->pHandler = array;
        if (!array)
            return;
        push_back_(array, unk48);
        self->HandlerArrayFlag = 1;
    }
    push_back_((Arr*)self->pHandler, handler);
}
