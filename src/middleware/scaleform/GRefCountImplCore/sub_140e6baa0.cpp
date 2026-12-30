// name: GArrayData<GColor, GAllocatorGH<GColor, 2>, GArrayDefaultPolicy>::Resize  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.806, 2 matched callees agree; declared void GArrayData<GColor,GAllocatorGH<GColor,2>,GArrayDefaultPolicy>::Resize(unsigned __int64))
// sub_140e6baa0 -- set the logical size (+8) of a growable array (capacity at +0x10): shrinks (re-pack to `n`) when n is
// below half capacity, grows to n + n/4 when n reaches capacity, otherwise just stores the new size.
#include "skd_ints.h"
#include "types/Struct_140e6ba00.h"
extern "C" void GArrayDataBase_Reserve_6ba00(Struct_140e6ba00*, void*, unsigned long long);
extern "C" void sub_140e6baa0(Struct_140e6ba00* self, u64 n) {
    if (n < self->entryCount) {
        if (n < ((unsigned long long)self->entryCapacity >> 1)) {
            GArrayDataBase_Reserve_6ba00(self, self, n);
            self->entryCount = n;
            return;
        }
    } else if ((unsigned long long)self->entryCapacity <= n) {
        GArrayDataBase_Reserve_6ba00(self, self, (n >> 2) + n);
        self->entryCount = n;
        return;
    }
    self->entryCount = n;
}
