// name: GArrayDataBase<GFxAmpMovieFunctionStats::FuncStats>::Reserve  // src: GUESS (confidence: medium) (0x20-byte items, the size of the function timing record; the profiler's merge function uses it)
#include "gfx_array_reserve.h"

extern "C" void sub_140deb080(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x20>(array, heapOwner, count);
}
