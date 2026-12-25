// name: SynchronizedMap<__int64,NiPointer<BSTask> >::IncrementCount  // src: LE_MAP (by vtable slot, confidence: high: slot 0xe of SynchronizedMap<__int64,NiPointer<BSTask> >; the LE vtables of the classes with this slot have it there)
// sub_140fc5440: atomically increments the 32-bit reference count at +0x30.
#include "types/IOManager.h"
#include <intrin.h>

extern "C" void sub_140fc5440(IOManager* self) {
    _InterlockedIncrement(reinterpret_cast<volatile long*>((char*)&self->mapEntryCount));
}
