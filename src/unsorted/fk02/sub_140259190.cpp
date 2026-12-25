// name: InitPointerToNull  // src: GUESS (confidence: low) (writes nullptr to the 8-byte field at +0 and returns self; class unknown, could be a default constru)
// sub_140259190: initializes an 8-byte pointer field at +0 to null and returns this.
extern "C" void** sub_140259190(void** self) {
    *self = nullptr;
    return self;
}
