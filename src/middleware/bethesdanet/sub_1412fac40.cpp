// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412fac40  // src: GUESS (confidence: medium) (frees 8 bytes with bit 0 of the flags and returns the object)
// sub_1412fac40: if (flags & 1) sub_1415a743c(this, 8); return this;
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1412fac40(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, int))operator_delete_sized)(self, 8);
    return self;
}
