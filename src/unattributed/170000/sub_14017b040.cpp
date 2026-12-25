// name: PointerHolder::PointerHolder  // src: GUESS (confidence: low) (zeroes a single pointer field and returns this; a constructor of unknown class)
// sub_14017b040 -- trivial ctor of a one-pointer holder: *this = nullptr; returns this.
extern "C" void** sub_14017b040(void** self) {
    *self = 0;
    return self;
}
