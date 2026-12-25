// name: Havok_ResolveAndApply  // src: GUESS (confidence: low) (virtual +0x138 call on obj yields a value that is then passed to sub_140b547d0 only if non-null)
// Calls vfunc +0x138 on a1; if non-null, tail-calls sub_140b547d0(result, a2).
#include "types/Struct_140b547d0.h"

// Opaque_141050350_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_141050350_arg;
extern "C" void* hkpWorld_getCinfo(void* a, void* b);  // 140b547d0

extern "C" void* sub_141050350(void* obj /* src: GUESS (medium) */, Opaque_141050350_arg* arg /* src: GUESS (medium) */) {
    Struct_140b547d0* result = (Struct_140b547d0*)(*(void* (**)(void*))(*(char**)obj + 0x138))(obj);  // src: GUESS (medium)
    if (result)
        return hkpWorld_getCinfo(result, arg);
    return result;
}
