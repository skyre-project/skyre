// name: ZeroPointerSlot  // src: GUESS (confidence: low) (zeroes a single pointer slot and returns it; a generic eh-vector default constructor for an 8-byte e)
// sub_140eb2780 -- 8-byte element default constructor used by the static-init eh vector
// constructor iterator: zero the pointer slot and return it.
extern "C" void** sub_140eb2780(void** slot) {
    *slot = 0;
    return slot;
}
