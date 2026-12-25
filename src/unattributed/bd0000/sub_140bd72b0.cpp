// name: ConstructZeroedHandle  // src: GUESS (confidence: low) (constructor-like; writes 0 to the 8-byte field at +0 and returns self; owning class unknown)
// sub_140bd72b0 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_140bd72b0(unsigned long long* self) {
    *self = 0;
    return self;
}
