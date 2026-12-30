// name: bnet::impl::AsyncOperation::`scalar deleting destructor'  // src: GUESS (confidence: medium) (by vtable slot: slot 0x3 of bnet::impl::AsyncOperation; 1 of 1 other sourced functions in this slot have the name)
// sub_141290c70: if (a2 & 1) call sub_1415a743c(a1, 0x10); return a1.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" long long sub_141290c70(long long block /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, unsigned int))operator_delete_sized)(block, 0x10);
    return block;
}
