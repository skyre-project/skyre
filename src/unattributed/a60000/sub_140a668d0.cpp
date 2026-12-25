// name: Papyrus_Utility_RandomInt  // src: EXE (Papyrus native registration "Utility"."RandomInt")
// sub_140a668d0: returns min(a4,a5) + sub_140ce44e0(sub_1401ea850(), max(a4,a5) - min(a4,a5) + 1)
#include "types/BSScript__Internal__VirtualMachine.h"

// Opaque_140a668d0_unused1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a668d0_unused1;

// Opaque_140a668d0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a668d0_unused2;
extern "C" void* GetSharedRandomGenerator();  // 1401ea850
extern "C" unsigned int BSRandom_UnsignedInt(void* rng, unsigned int n);  // 140ce44e0

extern "C" unsigned sub_140a668d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a668d0_unused1* unused1 /* src: GUESS (low) */, Opaque_140a668d0_unused2* unused2 /* src: GUESS (low) */, int minArg /* src: GUESS (medium) */, int maxArg /* src: GUESS (medium) */) {
    int lo = minArg <= maxArg ? minArg : maxArg;  // src: GUESS (medium)
    unsigned* rng = (unsigned*)GetSharedRandomGenerator();  // src: GUESS (medium)
    int hi = minArg <= maxArg ? maxArg : minArg;  // src: GUESS (medium)
    unsigned roll = BSRandom_UnsignedInt(rng, hi - lo + 1);  // src: GUESS (medium)
    return roll + (unsigned)lo;
}
