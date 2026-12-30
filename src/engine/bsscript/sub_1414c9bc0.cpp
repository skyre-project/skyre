// name: ReleaseHandleRange  // src: GUESS (confidence: low) (loops count slots from firstIndex in container+8 array, calling a per-slot release callee)
#include "skd_ints.h"
// sub_1414c9bc0: for count slots starting at (*(container+8))[firstIndex], call sub_140383b70 on each slot address.

namespace {
// Struct_1414c9bc0_container: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c9bc0_container {
    unsigned char _pad_0[0x8];
    void* scriptObjects;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c9bc0_container) == 0x10, "Struct_1414c9bc0_container layout");
}
extern "C" void BSScript_Object_ReleaseHeld(void* pp) noexcept;  // 140383b70

extern "C" void sub_1414c9bc0(Struct_1414c9bc0_container* container /* src: GUESS (medium) */, unsigned int firstIndex /* src: GUESS (medium) */, unsigned int count /* src: GUESS (medium) */) {
    if (count) {
        u64 remaining = count;  // src: GUESS (high)
        // slot array lives at container->+8; walk it from firstIndex
        void** slot = (void**)(&((unsigned long long*)container->scriptObjects)[firstIndex]);  // src: GUESS (high)
        do {
            BSScript_Object_ReleaseHeld(slot++);
            --remaining;
        } while (remaining);
    }
}
