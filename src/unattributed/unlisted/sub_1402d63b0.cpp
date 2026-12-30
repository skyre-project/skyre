// name: BGSSaveLoadGame::SetThreadAllowChanges  // src: FO4_PDB (BGSSaveLoadGame::SetThreadAllowChanges, confidence: medium; stands at the same place in 2 paired functions; 0 neighbours of the same source file paired; size 1.14; callees same 0, other 0)
// sub_1402d63b0 - set/clear bit 0 of the per-thread flag word at TLS+0x670.
// enable != 0 clears the bit, enable == 0 sets it. Returns true when the bit
// was previously clear.
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include <intrin.h>
extern "C" long _tls_index;

extern "C" bool sub_1402d63b0(long long, char enable /* src: GUESS (medium) (enable flag: nonzero clears bit 0) */) {
    unsigned long tlsIndex = _tls_index;  // src: GUESS (medium) (TLS slot index)
    ModuleTlsBlock* tlsBase = (ModuleTlsBlock*)*(char**)(__readgsqword(0x58) + (unsigned long long)tlsIndex * 8);  // src: GUESS (medium) (this thread's TLS block)
    unsigned* flags = &tlsBase->threadSpecificFlags;  // src: GUESS (medium) (per-thread flag word)
    unsigned oldFlags = *flags;  // src: GUESS (high) (value read before update)
    unsigned newFlags = oldFlags & 0xfffffffe;  // src: GUESS (high) (bit 0 cleared)
    bool wasClear = (oldFlags & 1) == 0;  // src: GUESS (high) (return value: bit was clear)
    if (!enable)
        newFlags = oldFlags | 1;
    *flags = newFlags;
    return wasClear;  // src: GUESS (low)
}
