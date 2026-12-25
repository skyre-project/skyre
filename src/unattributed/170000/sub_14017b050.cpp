// name: Handle_Init  // src: GUESS (confidence: low) (writes zero to the 8-byte field at offset 0 and returns self; class unknown)
// sub_14017b050 -- constructor: zero the 8-byte handle at +0.
extern "C" unsigned long long* sub_14017b050(unsigned long long* self) {
    *self = 0;
    return self;
}
