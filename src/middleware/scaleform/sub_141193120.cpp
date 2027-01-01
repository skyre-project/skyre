// name: GSysAllocGranulator::Free  // src: SCALEFORM_SDK (slot 5 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_141193120: SysAllocWrapper -- forward to sub_1411a4ff0 on the wrapped object (+8) (tail call, rdx/r8/r9 unchanged).
#include "types/GSysAllocGranulator.h"
// Opaque_141193120_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141193120_a4;
// Opaque_141193120_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141193120_a3;
// Opaque_141193120_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141193120_a2;
extern "C" long long GHeapGranulator_Free(void* obj, void* address, void* size, void* alignSize);  // 1411a4ff0

extern "C" long long sub_141193120(GSysAllocGranulator* self, Opaque_141193120_a2* block /* src: GUESS (low) */, Opaque_141193120_a3* blockInfo /* src: GUESS (low) */, Opaque_141193120_a4* alignSize) {
    return GHeapGranulator_Free(self->granulator, block, blockInfo, alignSize);
}
