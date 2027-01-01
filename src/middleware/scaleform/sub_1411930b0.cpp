// name: GSysAllocGranulator::Alloc  // src: SCALEFORM_SDK (slot 4 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_1411930b0: SysAllocWrapper -- forward to sub_1411a4e70 on the wrapped object (+8) (tail call, rdx/r8/r9 unchanged).
#include "types/GSysAllocGranulator.h"
// Opaque_1411930b0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411930b0_a4;
// Opaque_1411930b0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411930b0_a3;
// Opaque_1411930b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411930b0_a2;
extern "C" long long GHeapGranulator_Alloc(void* obj, void* a2, void* a3, void* a4);  // 1411a4e70

extern "C" long long sub_1411930b0(GSysAllocGranulator* self, Opaque_1411930b0_a2* size /* src: GUESS (medium) */, Opaque_1411930b0_a3* allocHint /* src: GUESS (low) */, Opaque_1411930b0_a4* alignSize) {
    return GHeapGranulator_Alloc(self->granulator, size, allocHint, alignSize);
}
