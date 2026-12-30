// name: bnet::Object::`scalar deleting destructor'_0x30_1414631a0  // src: GUESS (confidence: medium) (frees 0x30 bytes with bit 0 of the flags and returns the object)
// sub_1414631a0: if (flags & 1) sub_1415a743c(this, 0x30); return this;
typedef void (*sub_1415a743c_fn)(long long, unsigned int);
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_1414631a0(long long self /* src: GUESS (high) */, char flags) {
    if ((flags & 1) != 0)
        ((sub_1415a743c_fn)&operator_delete_sized)(self, 0x30u);
    return self;
}
