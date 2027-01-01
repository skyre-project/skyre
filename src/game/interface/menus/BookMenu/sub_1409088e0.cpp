// name: BookMenu::DestroyEntryArray  // src: GUESS (confidence: low) (loops over 0x18-byte entries calling ReleaseRefs, frees the array, zeroes count, tail-calls a teardo)
#include "bst_array_clear_dtor.h"

extern "C" void BSScaleformExternalTexture_ReleaseRefs(void* item);  // 14116f430

extern "C" void sub_1409088e0(bst_destroy::HeapArray<bst_destroy::Item<0x18, BSScaleformExternalTexture_ReleaseRefs>>* array) noexcept {
    array->~HeapArray();
}
