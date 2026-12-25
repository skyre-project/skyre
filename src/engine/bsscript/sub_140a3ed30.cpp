// name: Papyrus_Cell_GetActorOwner  // src: EXE (Papyrus native registration "Cell"."GetActorOwner")
// sub_140a3ed30: returns sub_1402be530(a3) if non-null with byte[+0x1A]==0x2B, else null
// sub_1402be530 is believed to be TESObjectCELL::GetOwner (comment only; no header shown)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectCELL.h"

// Opaque_140a3ed30_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a3ed30_unused2;

extern "C" void* sub_140a3ed30(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a3ed30_unused2* unused2 /* src: GUESS (low) */, TESObjectCELL* candidate /* src: GUESS (low) */) {
    char* result = 0;  // src: GUESS (high) null return when the check fails
    char* found = (char*)candidate->GetOwner();  // src: GUESS (medium) lookup result
    if (found && found[0x1a] == 0x2b)  // byte at +0x1A must equal 0x2B
        result = found;
    return result;
}
