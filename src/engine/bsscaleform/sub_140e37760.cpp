#include "types/GMemoryHeap.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

// Opaque_140e37760_arr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e37760_arr;

// Opaque_140e37760_oldData: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e37760_oldData;

// Opaque_140e37760_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140e37760_reserved;
// sub_140e37760  name: BSTArrayBase::Resize  // src: GUESS (confidence: medium) (rounds capacity to multiple of 4, realloc/free via MemoryManager vtable, updates data and cap fields)
// Resize a pointer+capacity array via the MemoryManager vtable (alloc/realloc/free by count).
extern "C" GMemoryHeap* DAT_143275ae0;

extern "C" void sub_140e37760(Opaque_140e37760_arr* arr /* src: GUESS (medium) */, Opaque_140e37760_reserved* reserved /* src: GUESS (low) */, unsigned long long newCount /* src: GUESS (medium) */);

namespace {
struct ArrHdr {
    void* data;
    char pad[8];
    unsigned long long cap;
};
}

// sub_140e37760  name: GArrayDataBase::Reserve  // src: GUESS (confidence: medium) (rounds capacity up to four, then reallocates, allocates or frees the 8 byte element buffer)
extern "C" void sub_140e37760(Opaque_140e37760_arr* arr /* src: GUESS (medium) */, Opaque_140e37760_reserved* reserved /* src: GUESS (low) */, u64 newCount /* src: GUESS (medium) */) {
    ArrHdr* hdr = (ArrHdr*)arr;  // src: GUESS (medium)
    Opaque_140e37760_oldData* oldData = (Opaque_140e37760_oldData*)hdr->data;  // src: GUESS (medium)
    if (newCount) {
        // Round the requested count up to a multiple of 4 elements.
        u64 roundedCount = (newCount + 3) & ~3ULL;  // src: GUESS (medium)
        if (oldData) {
            hdr->data = ((void* (*)(void*, void*, unsigned long long))GMemory_pGlobalHeap->vtbl->Realloc)(GMemory_pGlobalHeap, oldData, roundedCount * 8);
            hdr->cap = roundedCount;
            return;
        }
        int allocHint = 2;  // src: GUESS (low)
        hdr->data = ((void* (*)(void*, unsigned long long, int*))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, roundedCount * 8, &allocHint);
        hdr->cap = roundedCount;
        return;
    }
    if (oldData) {
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, oldData);
        hdr->data = 0;
        hdr->cap = 0;
        return;
    }
    hdr->cap = 0;
}
