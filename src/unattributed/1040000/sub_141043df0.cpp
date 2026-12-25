// name: DecodeBlock  // src: GUESS (confidence: low) (sub_141028970 stores it as the decoder of a block format; the flag may mean "signed")
// Decodes one block with sub_14103a9e0.
#include <stdint.h>

extern "C" void BC6H_Decode(const uint8_t* block, bool isSigned, void* colors);  // 14103a9e0

extern "C" void sub_141043df0(void* colors /* src: GUESS (medium) */, const uint8_t* block /* src: GUESS (medium) */) { BC6H_Decode(block, true, colors); }
