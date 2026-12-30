// name: GArrayPagedBase<GRectPacker::RectType>::allocatePage  // src: GUESS (confidence: medium) (makes the page table larger when needed and allocates a page)
// locals: src: GUESS (confidence: medium) (named from their use)
// Append-or-grow array slot: ensure capacity for idx via allocator vtable, store new entry at idx, bump count.
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names

namespace {
// Struct_140e2cf10_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e2cf10_a1 {
    unsigned char _pad_0[0x8];
    unsigned long long pageCount;           // 08  src: GUESS (medium)
    unsigned long long pageCapacity;           // 10  src: GUESS (medium)
    unsigned long long pages;           // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140e2cf10_a1) == 0x20, "Struct_140e2cf10_a1 layout");
}
extern "C" GMemoryHeap* DAT_143275ae0;
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned long long sub_140e2cf10(Struct_140e2cf10_a1* self, unsigned long long pageIndex /* src: GUESS (medium) */) {
    unsigned long long unk10 = self->pageCapacity;
    unsigned long long newPages;
    int statId;
    if (pageIndex >= unk10) {
        unsigned long long unk18 = self->pages;
        if (unk18) {
            void* obj = GMemory_pGlobalHeap;
            newPages = (unsigned long long)((GMemoryHeap*)obj)->vtbl->Realloc((GMemoryHeap*)obj, (void*)unk18, 8 * unk10 + 0x200);
        } else {
            statId = 2;
            void* obj = GMemory_pGlobalHeap;
            newPages = (unsigned long long)((GMemoryHeap*)obj)->vtbl->AllocAutoHeap_E((GMemoryHeap*)obj, (unsigned long long*)self, 0x200, &statId);
        }
        self->pages = newPages;
        self->pageCapacity += 0x40;
    }
    statId = 2;
    GMemoryHeap* obj2 = GMemory_pGlobalHeap;
    unsigned long long result = (unsigned long long)obj2->vtbl->AllocAutoHeap_E(obj2, (unsigned long long*)self, 0xC00, &statId);
    ((unsigned long long*)self->pages)[pageIndex] = result;
    ++self->pageCount;
    return result;
}
