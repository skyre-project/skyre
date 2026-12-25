// name: GASPrototype<GASLoadVarsObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASLoadVarsObject,GASEnvironment>'s vtable 141a2e9e0 in the GFx 3.3.94 library)
// sub_140d87d60: picks one of three handlers by the third argument (0, 1, or 2) and passes the other arguments through; any other value returns at once.

// Handler for kind 0; src: GUESS (confidence: low) (only reached by a tail jump from sub_140d87d60)
extern "C" void GASPrototype_ForEachChild_GC_87100(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */, void* d /* src: GUESS (high) */);  // 140d87100

// Handler for kind 1; src: GUESS (confidence: low) (only reached by a tail jump from sub_140d87d60)
extern "C" void GASPrototype_ForEachChild_GC_87040(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */, void* d /* src: GUESS (high) */);  // 140d87040

// Handler for kind 2; src: GUESS (confidence: low) (only reached by a tail jump from sub_140d87d60)
extern "C" void GASPrototype_ForEachChild_GC_87210(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */, void* d /* src: GUESS (high) */);  // 140d87210

// sub_140d87d60: forwards to one of three handlers; the handler gets the kind as 0, 0 or 1 (the kind minus one for kind 2 is not used by retail for kind 0 or 1, so each gets the value it sees in retail).
extern "C" void sub_140d87d60(void* a /* src: GUESS (high) */, void* b /* src: GUESS (high) */, unsigned int kind /* src: GUESS (high) */, void* d /* src: GUESS (high) */) {
    switch (kind) {
    case 0:
        GASPrototype_ForEachChild_GC_87100(a, b, 0, d);
        break;
    case 1:
        GASPrototype_ForEachChild_GC_87040(a, b, 0, d);
        break;
    case 2:
        GASPrototype_ForEachChild_GC_87210(a, b, 1, d);
        break;
    default:
        break;
    }
}
