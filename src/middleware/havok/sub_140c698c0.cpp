// name: ReadBitField  // src: GUESS (confidence: high) (unpacks eight flags from every byte of the stream)
// Reads flags that are packed eight to a byte, the first one in the lowest bit.
#include "havok_bit_flags.h"
#include "havok_node_children.h"
#include "havok_binary_tagfile.h"

extern "C" void sub_140c698c0(havok::BinaryReader* self, int numFlags, clib::hkArrayOf<bool>* flags) {
    const int numRounded = havok::RoundUpToByte(numFlags);
    const int numBytes = numRounded / havok::kFlagsPerByte;
    havok::SetSize(*flags, numRounded);

    unsigned char packed[0x40];
    hkIArchive_readArrayGeneric(&self->archive, packed, 1, numBytes);
    for (int byte = 0; byte < numBytes; ++byte)
        for (int bit = 0; bit < havok::kFlagsPerByte; ++bit) flags->items[byte * havok::kFlagsPerByte + bit] = (packed[byte] >> bit) & 1;
    havok::SetSize(*flags, numFlags);
}
