// name: GArrayDataBase<GFxAmpMovieInstructionStats::InstructionTimePair>::Reserve  // src: GUESS (confidence: high) (0x10-byte items of offset and time, in a record with three numbers before the array)
#include "gfx_array_reserve.h"

extern "C" void sub_140deb120(void* array, const void* heapOwner, size_t count) {
    gfx::ReserveItems<0x10>(array, heapOwner, count);
}
