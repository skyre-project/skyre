// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412fa7f0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1412fa7f0(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
