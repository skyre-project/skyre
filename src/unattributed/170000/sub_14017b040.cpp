// name: NiPointer::NiPointer  // src: GUESS (confidence: medium) (clears one pointer; vector constructors pair it with the release of a counted NiObject pointer)
// sub_14017b040 -- trivial ctor of a one-pointer holder: *this = nullptr; returns this.
extern "C" void** sub_14017b040(void** self) {
    *self = 0;
    return self;
}
