// name: NiPointer::NiPointer  // src: GUESS (confidence: low) (Zeroes a single pointer slot and returns this; looks like a smart-pointer default constructor, ownin)
// sub_140efce00 -- trivial ctor of a one-pointer holder (smart-pointer default ctor): *this = nullptr; returns this.
extern "C" void** sub_140efce00(void** self) {
    *self = 0;
    return self;
}
