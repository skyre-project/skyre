// name: `anonymous namespace'::MonitorAPO::AddRef  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of `anonymous namespace'::MonitorAPO; the LE vtable of the class has the same number of slots and this function there)
// sub_140cd86a0: CXAPOBase::AddRef -- interlocked increment of the reference count at +0x2c, returns the new count.
#include "types/MonitorAPO.h"
#include <intrin.h>

extern "C" unsigned sub_140cd86a0(MonitorAPO* self) {
    return _InterlockedIncrement((volatile long*)&self->refCount);
}
