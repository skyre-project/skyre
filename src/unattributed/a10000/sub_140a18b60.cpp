// name: Papyrus_Location_IsCleared  // src: EXE (Papyrus native registration "Location"."IsCleared")
// sub_140a18b60: 9-byte leaf (callback registered by sub_140a17b30): returns the byte at a3 + 0xEC, zero-extended
// (retail: movzx eax, byte ptr [r8+0xec]; ret).
#include "types/BGSLocation.h"
#include "types/BSScript__Internal__VirtualMachine.h"

// Opaque_140a18b60_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a18b60_arg;
extern "C" unsigned sub_140a18b60(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, Opaque_140a18b60_arg* arg /* src: GUESS (low) */, BGSLocation* state /* src: GUESS (low) */) {
    // Flag byte at offset 0xEC of the third argument; first two arguments are unused.
    return ((const unsigned char*)state)[0xec];  // src: GUESS (low)
}
