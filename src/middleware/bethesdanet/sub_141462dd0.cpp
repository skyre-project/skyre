// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462dd0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462dd0: conditional release of this (size 0x10 when flag bit0 set), returns this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_141462dd0(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
