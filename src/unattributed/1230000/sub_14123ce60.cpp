// name: ScrapArray::Clear  // src: GUESS (confidence: medium) (deallocates each element via ScrapHeap, optionally frees the array with a flag, zeroes the count)
// sub_14123ce60: iterate self's pointer array calling mgr helpers per element; optional release; clear count.
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_14123ce60_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14123ce60_self {
    unsigned char _pad_0[0x8];
    void* elements;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned int elemCount;  // 18  src: GUESS (low)
    unsigned char _pad_1C[0x4];
};
static_assert(sizeof(Struct_14123ce60_self) == 0x20, "Struct_14123ce60_self layout");
}
typedef unsigned long long u64;
struct ScrapArray;
extern "C" int DAT_14369ac98;
extern "C" MemoryManager DAT_14369a810;
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0

extern "C" void sub_14123ce60(Struct_14123ce60_self* self, char releaseFlag /* src: GUESS (low) (release flag) */) {
    unsigned elemCount = self->elemCount;  // src: GUESS (medium) (element count at +0x18)
    u64* elements = (u64*)self->elements;  // src: GUESS (medium) (element array at +0x8)
    if (elemCount) {
        u64* elemsEnd = elements + elemCount;  // src: GUESS (medium) (one past last element)
        if (elements != elemsEnd) {
            do {
                u64 elemValue = *elements;  // src: GUESS (medium) (element value passed to Deallocate)
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                ScrapHeap* heap = MemoryManager_GetThreadScrapHeap_dd7e0(&MemoryManager_Instance_cbuffer, nullptr);  // src: GUESS (high) (returned ScrapHeap*)
                heap->Deallocate(elemValue);
                ++elements;
            } while (elements != elemsEnd);
            elements = (u64*)self->elements;  // reload array pointer after the loop
        }
    }
    if (elements) {
        if (releaseFlag)
            BSScrapArrayAllocator_Deallocate(self);
        self->elemCount = 0;  // clear the element count
    }
}
