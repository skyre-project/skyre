// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141462c10  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141462c10: if (flag & 1) sub_1415a743c(this, 0x10); return this;  (deleting-dtor style wrapper)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_141462c10(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1)
        ((void (*)(long long, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
