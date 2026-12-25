// name: SetCurrentThreadFlag9EC  // src: GUESS (confidence: low) (a one-byte flag set in the current thread's TLS block; the name is from the code shape only)
// sub_14154af80: looks up this module's thread-local block through the TLS array of the current thread and sets the byte at offset 0x9EC to 1.

#include <cstddef>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14154af80_tlsBlock: the per-thread block of this module; only the flag at 9EC is used here; src: SHAPE (a view, class not known)
struct Struct_14154af80_tlsBlock {
    unsigned char _pad_0[0x9EC];
    unsigned char unk9EC;  // 9EC  // src: GUESS (confidence: low) (set to 1 here; meaning unknown)
};
static_assert(offsetof(Struct_14154af80_tlsBlock, unk9EC) == 0x9EC, "Struct_14154af80_tlsBlock layout");
}

extern "C" unsigned int DAT_14369a278;  // src: GUESS (confidence: high) (TLS slot index of this module)

extern "C" void sub_14154af80() {
    // The thread's TLS array is at gs:[0x58]; entry [slot] holds this module's block for the thread.
    unsigned char* const* tlsArray = (unsigned char* const*)__readgsqword(0x58);
    Struct_14154af80_tlsBlock* block = (Struct_14154af80_tlsBlock*)tlsArray[g_tls_index];
    block->unk9EC = 1;
}
