// name: GASPrototype<GASColorObject,GASEnvironment>::ExecuteForEachChild_GC  // src: SCALEFORM_SDK (slot 0 of GASPrototype<GASColorObject,GASEnvironment>'s vtable 141a30950 in the GFx 3.3.94 library)
// sub_140da0440: dispatch on the operation code in r8d: 0 -> sub_140d9fd50, 1 -> sub_140d9fc90, 2 -> sub_140d9fe60,
// anything else returns. Retail (0x21 bytes): test r8d,r8d; je ->d9fd50; sub r8d,1; je ->d9fc90; cmp r8d,1; jne ret;
// jmp sub_140d9fe60 -- tail jumps, rcx/rdx forwarded untouched.
#include "types/GRefCountCollector_323.h"

// Opaque_140da0440_obj: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140da0440_obj;
extern "C" void GASPrototype_ForEachChild_GC_9fd50(char* self, char* prcc);  // 140d9fd50
extern "C" long long GASPrototype_ForEachChild_GC_9fc90(char* self, long long collector);  // 140d9fc90
extern "C" void GASPrototype_ForEachChild_GC_9fe60(void* a1, long long prcc);  // 140d9fe60

extern "C" void sub_140da0440(Opaque_140da0440_obj* obj /* src: GUESS (low) */, GRefCountCollector_323* arg /* src: GUESS (low) */, int op /* src: GUESS (medium) */) {
    // op selects the handler; any other value is a no-op
    if (op == 0)
        GASPrototype_ForEachChild_GC_9fd50((char*)obj, (char*)arg);
    else if (op == 1)
        GASPrototype_ForEachChild_GC_9fc90((char*)obj, (long long)arg);
    else if (op == 2)
        GASPrototype_ForEachChild_GC_9fe60(obj, (long long)arg);
}
