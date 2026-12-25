// name: Handle::Handle  // src: GUESS (confidence: low) (zeroes the 8-byte value at offset 0 and returns self, a constructor shape with no owning class visib)
// sub_14060ee50 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_14060ee50(unsigned long long* self) {
    *self = 0;
    return self;
}
