// name: BSScrapArray<PathingTaskData>::~BSScrapArray  // src: GUESS (confidence: medium) (clears every 0xB0-byte item with sub_1411d7300, then frees the scrap array)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSPathingSolution_dtor(void* item) throw(...);  // 1411d7300

extern "C" void sub_1404f36e0(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0xb0, BSPathingSolution_dtor>>* array) noexcept {
    array->~ScrapArray();
}
