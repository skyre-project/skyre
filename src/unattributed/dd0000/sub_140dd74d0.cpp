// name: GASPrototype<GASButtonObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASButtonObject,GASEnvironment>'s vtable 141a38df0 in the GFx 3.3.94 library)
// sub_140dd74d0: Scaleform GC child-visitor dispatch (virtual, slots 40 and 71 of the table at 0x141a38cb0).
// Selects the per-operation walker by `op` and tail-calls it with (this, collector); any other op does nothing.
// Not in the Ghidra db / IDA corpus: reconstructed from the retail bytes (test r8d / sub / cmp / jmp x3 / ret).
#include "types/GRefCountCollector_323.h"

// Opaque_140dd74d0_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140dd74d0_self;
extern "C" char GASPrototype_ForEachChild_GC_d61a0(char* self, char* collector);  // 140dd61a0
extern "C" long long GASPrototype_ForEachChild_GC_d60e0(long long self, long long collector);  // 140dd60e0
extern "C" void GASPrototype_ForEachChild_GC_d62b0(long long self, long long collector);  // 140dd62b0

extern "C" void sub_140dd74d0(Opaque_140dd74d0_self* self /* src: GUESS (high) */, GRefCountCollector_323* collector /* src: GUESS (medium) */, unsigned op /* src: GUESS (medium) */) {
    switch (op) {
    case 0:
        GASPrototype_ForEachChild_GC_d61a0((char*)self, (char*)collector);
        return;
    case 1:
        GASPrototype_ForEachChild_GC_d60e0((long long)self, (long long)collector);
        return;
    case 2:
        GASPrototype_ForEachChild_GC_d62b0((long long)self, (long long)collector);
        return;
    }
}
