// name: Static_ReleaseRef_143275640  // src: GUESS (confidence: low) (static destructor: drops one reference, never deletes)
// sub_1417b10b0: static destructor of the reference held in DAT_143275640 (count at +8).
#include <intrin.h>

extern "C" char* DAT_143275640;

extern "C" void sub_1417b10b0() {
    if (DAT_143275640) _InterlockedDecrement((volatile long*)(DAT_143275640 + 8));
}
