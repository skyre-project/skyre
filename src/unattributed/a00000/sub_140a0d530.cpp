// name: Papyrus_Actor_GetLevel  // src: EXE (Papyrus native registration "Actor"."GetLevel")
// Papyrus native thunk: returns the 16-bit result of sub_1406797a0(actor).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/Actor.h"

// Opaque_140a0d530_staticTag: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d530_staticTag;
extern "C" unsigned short Actor_GetLevel(char* a);  // 1406797a0

extern "C" unsigned long long sub_140a0d530(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d530_staticTag* staticTag /* src: GUESS (low) */, Actor* actor /* src: GUESS (medium) */) {
    // actor is the only argument used; it is passed to Actor::GetLevel
    return (unsigned short)Actor_GetLevel((char*)actor);
}
