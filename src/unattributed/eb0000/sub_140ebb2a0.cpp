// name: TaskGroupNameHandle_Get  // src: GUESS (confidence: low) (returns owner+0x60 if set, else a static default-constructed BSFixedString; called from CreateTaskGr)
// sub_140ebb2a0 -- return *a1 + 0x60 when the owner pointer *a1 is set, else a pointer to a
// function-local static string handle (default-constructed from a literal, destroyed at exit)
// guarded by the CRT thread-safe-static protocol.
#include "global_names.h"  // global names
#include "singletons.h"
extern "C" void* BSFixedString_ctor_b0f90(void*, const char*);  // 140eb0f90

extern "C" void* sub_140ebb2a0(void** owner /* src: GUESS (medium) */) throw(...) {
    // owner is set: return the sub-object at +0x60 instead of the static handle
    if ((*owner)) return (char*)*owner + 0x60;
    // thread-safe static init: construct the handle once and register its destructor
    BSFixedString* emptyString = QEmptyString<BSFixedString>();
    return emptyString;
}
