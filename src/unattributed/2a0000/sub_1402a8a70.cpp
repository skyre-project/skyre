// name: Handle::Handle  // src: GUESS (confidence: low) (zeroes an 8-byte value and returns this; default-constructor shape, called from TESImageSpaceModifie)
// sub_1402a8a70 -- constructor of an 8-byte handle: zero it, return this.
extern "C" unsigned long long* sub_1402a8a70(unsigned long long* self) {
    *self = 0;
    return self;
}
