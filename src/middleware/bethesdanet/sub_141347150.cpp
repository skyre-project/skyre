// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_0x18_141347150  // src: GUESS (confidence: medium) (frees 0x18 bytes with bit 0 of the flags and returns the object)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_141347150(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(long long, int))operator_delete_sized)(self, 0x18);
    return self;
}
