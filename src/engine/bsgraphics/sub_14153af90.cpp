// name: ClearElementArray  // src: GUESS (confidence: low) (loops over 0x68-stride elements calling a destructor, frees buffer via sub_140ce11f0, zeroes count a)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void LocalMapCamera_dtor_495e0(void* item) throw(...);  // 1402495e0

extern "C" void sub_14153af90(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0x68, LocalMapCamera_dtor_495e0>>* array) noexcept {
    array->~ScrapArray();
}
