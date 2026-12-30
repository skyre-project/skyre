// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1413a8ae0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// Scalar deleting dtor helper: if (flags & 1) release object via sub_1415a743c; return this.
extern "C" void operator_delete_sized(long long, unsigned long long);  // 1415a743c

extern "C" long long sub_1413a8ae0(long long self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
