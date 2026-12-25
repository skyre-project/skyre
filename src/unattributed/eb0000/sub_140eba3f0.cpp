// name: Handle::Handle  // src: GUESS (confidence: low) (zeroes the 8-byte value at self and returns self; constructor shape, class unknown)
// sub_140eba3f0 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_140eba3f0(unsigned long long* self) {
    *self = 0;
    return self;
}
