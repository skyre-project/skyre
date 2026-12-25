// name: GASPrototype<GASAsBroadcaster,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASAsBroadcaster,GASEnvironment>'s vtable 141a347b0 in the GFx 3.3.94 library)
// sub_140db9380: tail-jumps to one of three helpers by the mode in r8d. Mode 0 and mode 1 pass 0 on as the mode, mode 2 passes 1 (mode-1), the other modes return without calling anything.

#include <cstdint>

extern "C" void* GASPrototype_ForEachChild_GC_b8700(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140db8700
extern "C" void* GASPrototype_ForEachChild_GC_b8810(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140db8810
extern "C" void* GASPrototype_ForEachChild_GC_b8640(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140db8640

extern "C" void* sub_140db9380(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */) {
    // Retail decrements the mode in place before the second compare, so the
    // helpers see mode-1 as their third argument.
    switch (mode) {
    case 0:
        return GASPrototype_ForEachChild_GC_b8700(a, b, 0u, d);
    case 1:
        return GASPrototype_ForEachChild_GC_b8640(a, b, 0u, d);
    case 2:
        return GASPrototype_ForEachChild_GC_b8810(a, b, 1u, d);
    default:
        return nullptr;
    }
}
