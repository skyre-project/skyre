// name: ScrapArray::ClearEntries  // src: GUESS (confidence: medium) (loops over 0x48-byte entries at self+8 calling a per-entry routine, then frees and zeroes the count )
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSPathingNode_dtor(void* item) throw(...);  // 141203e30

extern "C" void sub_1411c4b20(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x48, BSPathingNode_dtor>>* array) noexcept {
    array->~ScrapArray();
}
