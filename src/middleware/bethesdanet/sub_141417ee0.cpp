// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141417ee0  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
// sub_141417ee0: if (flags & 1) release(this, 0x18); return this (scalar-deleting-dtor shape)
extern "C" void operator_delete_sized(long long, unsigned long long);  // 1415a743c

extern "C" long long sub_141417ee0(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x18);
    return self;
}
