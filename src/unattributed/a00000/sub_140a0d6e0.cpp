// name: Papyrus_Actor_IsInFaction  // src: EXE (Papyrus native registration "Actor"."IsInFaction")
// Papyrus native thunk: tail-calls a3->vfunc[0x7c8/8](a3, a4).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESFaction.h"
#include "types/Actor.h"

// Opaque_140a0d6e0_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a0d6e0_a2;
extern "C" unsigned long long sub_140a0d6e0(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a0d6e0_a2* a2 /* src: GUESS (low) */, Actor* obj /* src: GUESS (medium) */, TESFaction* arg /* src: GUESS (medium) */) {
    typedef unsigned long long (*Fn)(char*, unsigned long long);
    return ((unsigned long long (*)(char*, unsigned long long))(*(const Actor_vtbl**)((char*)obj))->IsInFaction)((char*)obj, (unsigned long long)arg);  // class: GUESS (confidence: medium) (read, not recorded)
}
