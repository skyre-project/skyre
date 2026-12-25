// name: HashSetBase_CheckResize  // src: GUESS (confidence: medium) (null table allocates size 8; otherwise grows to 2*mask+2 when load exceeds about 0.8)
// Scaleform hash table capacity check and grow
#include <stdint.h>

// Opaque_140d70fd0_heap: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140d70fd0_heap;

namespace {
struct Table {
    uint64_t EntryCount;
    uint64_t SizeMask;
};
}

extern "C" void GHashSetBase_GHashNode_long_GString_setRawCapacity(Table** pTable, void* heap, uint64_t newSize);  // 140d74430

extern "C" void sub_140d70fd0(Table** pTable, Opaque_140d70fd0_heap* heap) {
    Table* p = *pTable;
    if (!p) {
        GHashSetBase_GHashNode_long_GString_setRawCapacity(pTable, heap, 8);
        return;
    }
    uint64_t sizeMask = p->SizeMask;
    if (5 * p->EntryCount > 4 * sizeMask + 4) {
        GHashSetBase_GHashNode_long_GString_setRawCapacity(pTable, heap, 2 * sizeMask + 2);
    }
}
