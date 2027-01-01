// name: ScrapArray::DestroyElements  // src: GUESS (confidence: low) (loops over 0xC8-stride entries calling Pair19 destructor, then frees array and zeroes count)
#include "bst_scrap_array_clear_dtor.h"

extern "C" void BSCompoundFrustum_dtor(void* item) throw(...);  // 140ff72a0

extern "C" void sub_14153b010(bst_destroy::ScrapArray<bst_destroy::ScrapItem<0xc8, BSCompoundFrustum_dtor>>* array) noexcept {
    array->~ScrapArray();
}
