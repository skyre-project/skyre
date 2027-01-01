// name: GSysAllocGranulator::ReallocInPlace  // src: SCALEFORM_SDK (slot 6 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_1411932a0: SysAllocWrapper -- forward to sub_1411a5080 on the wrapped object (+8) (tail call, rdx/r8/r9 unchanged).
// The tail jmp also passes the 5th (stack) argument through; sub_1411a5080 reads it ([rsp+90h]).
#include "skd_ints.h"
#include "types/GSysAllocGranulator.h"
// Opaque_1411932a0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932a0_a4;
// Opaque_1411932a0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932a0_a3;
// Opaque_1411932a0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932a0_a2;
extern "C" long long GHeapGranulator_ReallocInPlace(void* obj, void* memory, void* oldSize, void* newSize, unsigned long long alignSize);  // 1411a5080

extern "C" long long sub_1411932a0(GSysAllocGranulator* self, Opaque_1411932a0_a2* oldPtr /* src: GUESS (medium) */, Opaque_1411932a0_a3* oldSize /* src: GUESS (medium) */, Opaque_1411932a0_a4* newSize /* src: GUESS (medium) */, u64 alignSize /* src: GUESS (medium) */) {
    return GHeapGranulator_ReallocInPlace(self->granulator, oldPtr, oldSize, newSize, alignSize);
}
