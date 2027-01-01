// name: GSysAllocGranulator::VisitSegments  // src: GUESS (confidence: medium) (slot 15 of the vtable 141ab7960, one place after the library's VisitSegments)
// sub_1411932d0: SysAllocWrapper -- forward to sub_1411a53a0 on the wrapped object (+8) (tail call, rdx/r8/r9 unchanged).
#include "types/GSysAllocGranulator.h"
// Opaque_1411932d0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932d0_a4;
// Opaque_1411932d0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932d0_a3;
// Opaque_1411932d0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932d0_a2;
extern "C" long long GHeapGranulator_VisitSegments(void* obj, void* visitor, void* catSeg, void* catUnused);  // 1411a53a0

extern "C" long long sub_1411932d0(GSysAllocGranulator* self, Opaque_1411932d0_a2* visitor, Opaque_1411932d0_a3* catSeg, Opaque_1411932d0_a4* catUnused) {
    return GHeapGranulator_VisitSegments(self->granulator, visitor, catSeg, catUnused);
}
