// name: NiPointer::NiPointer  // src: GUESS (confidence: medium) (clears one pointer; element constructor of the cloned part node arrays, paired with a counted release)
// sub_14017b050 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_14017b050(unsigned long long* self) {
    *self = 0;
    return self;
}
