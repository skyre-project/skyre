// name: UnattributedPtrHolder::UnattributedPtrHolder  // src: GUESS (confidence: low) (zeroes single pointer at +0 and returns this; a constructor called from the lightning controller cto)
// sub_140f81110 -- trivial ctor: zero the single pointer field at +0. Returns this.
extern "C" void** sub_140f81110(void** self) {
    *self = 0;
    return self;
}
