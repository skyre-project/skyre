// name: EncodeBlock  // src: GUESS (confidence: low) (sub_141028500 stores it as the encoder of a block format; it swaps the arguments and adds "true")
// Encodes one block with sub_14103b290.
extern "C" void sub_14103b290(void* self, bool flag, void* argument);

extern "C" void sub_141043e40(void* block /* src: GUESS (low) */, void* colors /* src: GUESS (low) */) { sub_14103b290(block, true, colors); }
