// name: Papyrus_Actor_IsAlarmed  // src: EXE (Papyrus native registration "Actor"."IsAlarmed")
// sub_140a00e20: returns true if sub_1406a15c0(a3) is non-null and its result has byte +0x24 == 0x15
#include "types/BSScript__Internal__VirtualMachine.h"
#include <stdint.h>
struct Actor;
struct TESPackage;

// Opaque_140a00e20_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a00e20_unused2;
extern "C" TESPackage* Actor_GetCurrentPackage_a15c0(Actor* lookupKey /* src: GUESS (low) */);  // 1406a15c0

extern "C" bool sub_140a00e20(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a00e20_unused2* unused2 /* src: GUESS (low) */, char* target /* src: GUESS (medium) */) {
    // The lookup is called twice, as in the original; the second call reads the byte.
    if (!Actor_GetCurrentPackage_a15c0((Actor*)target))
        return false;
    return *((char*)Actor_GetCurrentPackage_a15c0((Actor*)target) + 0x24) == 0x15;
}
