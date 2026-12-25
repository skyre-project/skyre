// name: Handle::Handle  // src: GUESS (confidence: low) (zeroes an 8-byte value at offset 0 and returns self; constructor shape, owning class unknown)
// sub_1414ed1a0 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_1414ed1a0(unsigned long long* self) {
    *self = 0;
    return self;
}
