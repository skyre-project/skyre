// name: bnet::EngineStream::~EngineStream (secondary base thunk)  // src: GUESS (confidence: medium) (adjusts this back 0x18 to the primary base and tail-jumps to the destructor)
// sub_1412fa7c0: adjusts this by -0x18 to reach the enclosing EngineStream and tail-jumps to its destructor, passing flags through unchanged.

// EngineStream: the bnet engine stream; src: GUESS (confidence: low) (only passed through here, no fields used)
struct EngineStream;

extern "C" EngineStream* sub_1412faca0(EngineStream* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */);

extern "C" EngineStream* sub_1412fa7c0(EngineStream* self /* src: GUESS (high) */, unsigned flags /* src: GUESS (high) */) {
    EngineStream* primary = reinterpret_cast<EngineStream*>(reinterpret_cast<char*>(self) - 0x18);
    return sub_1412faca0(primary, flags);
}
