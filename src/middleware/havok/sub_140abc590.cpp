// name: hkFreeList::_calcBlockFree  // src: FO4_PDB (hkFreeList::_calcBlockFree, grow rv6 G1+G3)
// Takes all elements of one block out of a free list if none of them is in use, so that the block can be given back. Returns 1 if it can;
// otherwise the elements are put back, sorted by their addresses, and the result is 0.
#include "havok_stack_memory.h"

namespace {
struct FreeElement {
    FreeElement* next;  // 00
};

struct FreeList {  // hkFreeList
    FreeElement* free;                  // 00
    size_t elementSize;                 // 08
    char unk10[0x30];                   // 10
    char* top;                          // 40  from here to the end of its block nothing was ever used
    char* topEnd;                       // 48
};
static_assert(offsetof(FreeList, top) == 0x40, "hkFreeList layout");

struct Block {  // hkFreeList::Block
    char unk00[0x10];                   // 00
    char* start;                        // 10
    size_t elementCount;                // 18
};

using IsBefore = bool(const void* a, const void* b);
}  // namespace

extern "C" IsBefore sub_140abc950;  // compares addresses
extern "C" void hkAlgorithm_quickSortRecursive_bc770(FreeElement** elements, int first, int last, IsBefore* isBefore);  // 140abc770: hkAlgorithm::quickSortRecursive

extern "C" int sub_140abc590(FreeList* self, const Block* block) {
    havok::StackArray<FreeElement*> found((int)block->elementCount);
    const char* start = block->start;
    const char* end = start + block->elementCount * self->elementSize;
    auto isInBlock = [=](const void* address) { return address >= start && address < end; };

    int count = 0;
    FreeElement** link = &self->free;
    for (FreeElement* element = self->free; element; element = element->next) {
        if (isInBlock(element)) {
            found[count++] = element;
            *link = element->next;
        } else {
            link = &element->next;
        }
    }

    if (isInBlock(self->top)) {
        const int neverUsed = (int)((size_t)(self->topEnd - self->top) / self->elementSize);
        if (count + neverUsed == (int)block->elementCount) {
            self->top = nullptr;
            self->topEnd = nullptr;
            return 1;
        }
    } else if (count == (int)block->elementCount) {
        return 1;
    }

    if (count > 0) {
        if (count > 1)
            hkAlgorithm_quickSortRecursive_bc770(found.items, 0, count - 1, sub_140abc950);
        for (int i = 1; i < count; ++i)
            found[i - 1]->next = found[i];
        found[count - 1]->next = self->free;
        self->free = found[0];
    }
    return 0;
}
