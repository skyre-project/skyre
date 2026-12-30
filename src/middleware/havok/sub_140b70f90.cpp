// name: hkMap0x18::hkMap0x18_InPlace_140b70f90  // src: GUESS (confidence: medium) (constructor that takes memory and its size and returns this)
// sub_140b70f90: calls sub_140b71370(), then returns its first argument.
extern "C" void sub_140b71370(long long, long long, long long);

extern "C" long long sub_140b70f90(long long base /* src: GUESS (high) */, long long buf /* src: GUESS (medium) */, long long byteSize /* src: GUESS (medium) */) {
    sub_140b71370(base, buf, byteSize);
    return base;
}
