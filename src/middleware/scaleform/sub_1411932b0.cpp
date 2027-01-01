// name: GSysAllocGranulator::VisitMem  // src: SCALEFORM_SDK (slot 13 of GSysAllocGranulator's vtable 141ab7960 in the GFx 3.3.94 library)
// sub_1411932b0: SysAllocWrapper -- sub_1411a5390(wrapped (+8), a2, 0, 1) (tail call).
#include "types/GSysAllocGranulator.h"
// Opaque_1411932b0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411932b0_a2;
extern "C" long long SysAllocWrapper_ForwardAt98(void* obj, void* value, unsigned long long unused, unsigned flags);  // 1411a5390

extern "C" long long sub_1411932b0(GSysAllocGranulator* self, Opaque_1411932b0_a2* payload /* src: GUESS (low) */) {
    return SysAllocWrapper_ForwardAt98(self->granulator, payload, 0, 1);
}
