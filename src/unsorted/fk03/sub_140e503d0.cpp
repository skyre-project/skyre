// name: ResetSubObjectState  // src: GUESS (confidence: low) (zeroes a uint16 at offset 0x30 of an optional sub-object at self+0x28; no class context)
// sub_140e503d0: clear word at [*(this+0x28) + 0x30] if sub-object exists
#include "types/Struct_140e503d0.h"
#include "types/BSScaleformLoadedMovieRecord.h"
#include <stdint.h>

extern "C" void sub_140e503d0(Struct_140e503d0* self) {
    BSScaleformLoadedMovieRecord* sub = self->unk28;
    if (sub)
        sub->flags = 0;
}
