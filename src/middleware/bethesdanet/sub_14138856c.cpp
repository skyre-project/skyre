// name: bnet::Dispatcher::PostMoved (secondary-base thunk)  // src: GUESS (confidence: low) (the thunk subtracts 0x160 from this and jumps to sub_141388510, the PostMoved body named in the packet)
// sub_14138856c: a thunk for a secondary base: moves the this pointer back 0x160 bytes and tail-jumps to the real function with the second argument unchanged.

namespace bnet {
struct Dispatcher;  // src: GUESS (confidence: low) (the object the real PostMoved works on)
struct OwnedPointer;  // src: GUESS (confidence: low) (the task passed on)
}

using bnet::Dispatcher;
using bnet::OwnedPointer;

extern "C" void sub_141388510(Dispatcher* self /* src: GUESS (high) */, OwnedPointer* task /* src: GUESS (high) */);

extern "C" void sub_14138856c(char* subobject /* src: GUESS (high) (this of the secondary base, 0x160 past the dispatcher) */, OwnedPointer* task /* src: GUESS (high) */) {
    sub_141388510((Dispatcher*)(subobject - 0x160), task);
}
