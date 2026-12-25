// name: GASPrototype<GASBevelFilterObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASBevelFilterObject,GASEnvironment>'s vtable 141a3ab98 in the GFx 3.3.94 library)
// sub_140de35c0: picks one of three sibling routines by the mode in r8d (0, 1 or 2) and passes the arguments on; any other mode returns.

#include <cstdint>

// Sibling routines the dispatcher tail-calls; their parameters are the same four registers.
extern "C" void* GASPrototype_ForEachChild_GC_e2e60(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140de2e60
extern "C" void* GASPrototype_ForEachChild_GC_e2da0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140de2da0
extern "C" void* GASPrototype_ForEachChild_GC_e2f70(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */);  // 140de2f70

extern "C" void* sub_140de35c0(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, unsigned int mode /* src: GUESS (low) */, void* d /* src: GUESS (low) */) {
    // Mode 0 goes to the first routine with the mode unchanged; mode 1 and mode 2 reach the others with
    // the mode decremented, as the retail code does.
    if (mode == 0)
        return GASPrototype_ForEachChild_GC_e2e60(a, b, mode, d);
    if (mode == 1)
        return GASPrototype_ForEachChild_GC_e2da0(a, b, 0, d);
    if (mode == 2)
        return GASPrototype_ForEachChild_GC_e2f70(a, b, 1, d);
    return nullptr;
}
