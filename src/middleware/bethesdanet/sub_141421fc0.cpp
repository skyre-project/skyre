// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141421fc0  // src: GUESS (confidence: medium) (frees 0x10 bytes with bit 0 of the flags and returns the object; slot 0 of such callables)
// sub_141421fc0: scalar deleting-dtor thunk; if (flags & 1) free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_141421fc0(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
