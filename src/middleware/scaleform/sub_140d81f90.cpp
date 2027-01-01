// name: GArrayDataBase<GPtr<GFxMovieDefImpl>>::Reserve  // src: GUESS (confidence: medium) (capacity change for 8-byte items; callers copy the ImportSourceMovies array into it)
#include "gfx_array_reserve.h"

extern "C" void sub_140d81f90(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveGlobalItems<0x8, 0x108>(array, count);
}
