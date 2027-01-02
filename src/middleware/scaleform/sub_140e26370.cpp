// name: GFxResource::AddRef_140e26370  // src: GUESS (confidence: medium) (adds 1 to the reference count at +0x18 with an atomic operation)
// sub_140e26370: atomically increments the 32-bit counter at +0x18 and returns the old value.
#include <intrin.h>
#include "types/GFxShapeWithStyles.h"

extern "C" long sub_140e26370(GFxShapeWithStyles* self /* src: GUESS (high) */) {
    return _InterlockedExchangeAdd((volatile long*)&self->RefCount, 1);
}
