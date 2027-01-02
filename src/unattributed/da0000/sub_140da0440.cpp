// name: GASPrototype<GASColorObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30950 in the GFx 3.3.94 library)
// sub_140da0440: dispatch on the operation code in r8d: 0 -> sub_140d9fd50, 1 -> sub_140d9fc90, 2 -> sub_140d9fe60,
// anything else returns. Retail (0x21 bytes): test r8d,r8d; je ->d9fd50; sub r8d,1; je ->d9fc90; cmp r8d,1; jne ret;
// jmp sub_140d9fe60 -- tail jumps, rcx/rdx forwarded untouched.
#include "types/GRefCountCollector_323.h"

// Opaque_140da0440_self: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da0440_self;

extern "C" void GASPrototype_ForEachChild_GC_9fd50(char* self, char* pool);  // 140d9fd50
extern "C" long long GASPrototype_ForEachChild_GC_9fc90(long long self /* src: GUESS (low) */, long long pool /* src: GUESS (low) */);  // 140d9fc90
extern "C" void GASPrototype_ForEachChild_GC_9fe60(char* self /* src: GUESS (low) */, char* pool /* src: GUESS (low) */);  // 140d9fe60

extern "C" void sub_140da0440(Opaque_140da0440_self* self, GRefCountCollector_323* pool /* src: GUESS (low) */, int mode /* src: GUESS (medium) */) {
    switch (mode) {
    case 0:
        GASPrototype_ForEachChild_GC_9fd50((char*)self, (char*)pool);
        break;
    case 1:
        GASPrototype_ForEachChild_GC_9fc90((long long)self, (long long)pool);
        break;
    case 2:
        GASPrototype_ForEachChild_GC_9fe60((char*)self, (char*)pool);
        break;
    }
}
