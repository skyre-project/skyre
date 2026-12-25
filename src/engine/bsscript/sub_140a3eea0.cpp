// name: Papyrus_Cell_SetFogPlanes  // src: EXE (Papyrus native registration "Cell"."SetFogPlanes")
// sub_140a3eea0: clamp-pair dispatch; calls sub_1402bc350(a3, min(a4,a5)) then tail-calls sub_1402bc3c0(a3, max(a4,a5)).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"

// Opaque_140a3eea0_unusedB: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3eea0_unusedB;
extern "C" void sub_1402bc350(void* a, float b);
extern "C" void sub_1402bc3c0(void* a, float b);

extern "C" void sub_140a3eea0(BSScript__Internal__VirtualMachine* unusedA /* src: GUESS (low) */, Opaque_140a3eea0_unusedB* unusedB /* src: GUESS (low) */, TESObjectCELL* self /* src: GUESS (low) */, float valueA /* src: GUESS (low) */, float valueB /* src: GUESS (low) */) {
    float lo = valueA < valueB ? valueA : valueB;  // src: GUESS (medium)
    float hi = valueA > valueB ? valueA : valueB;  // src: GUESS (medium)
    sub_1402bc350(self, lo);
    sub_1402bc3c0(self, hi);
}
