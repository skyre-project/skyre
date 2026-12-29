// name: hkPredGskAgent3::cleanup_Jump  // src: GUESS (confidence: high) (jumps to hkPredGskAgent3::cleanup)
// sub_140c2fac0 -- thunk: `jmp sub_140c2f990` with all four arguments passed through. asm2cpp could not translate
// it: a bare jmp thunk with no .pdata entry.
#include "types/Struct_140c31830.h"

// Opaque_140c2fac0_a1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a1;

// Opaque_140c2fac0_a3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a3;

// Opaque_140c2fac0_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140c2fac0_a4;
extern "C" unsigned char* hkPredGskAgent3_cleanup(char* a1, unsigned char* a2, void* simpleConstraintContactMgr, void* simulationIsland);  // 140c2f990

extern "C" unsigned char* sub_140c2fac0(Opaque_140c2fac0_a1* object /* src: GUESS (low) */, Struct_140c31830* payload /* src: GUESS (low) */, Opaque_140c2fac0_a3* auxFirst /* src: GUESS (low) */, Opaque_140c2fac0_a4* auxSecond /* src: GUESS (low) */) {
    return hkPredGskAgent3_cleanup((char*)object, (unsigned char*)payload, auxFirst, auxSecond);
}
