// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1414826f0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_1414826f0: scalar deleting-style wrapper; if (flags&1) releases this with size 0x10, returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_1414826f0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
