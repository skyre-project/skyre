// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ad060  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CallableBase<>)
// sub_1412ad060: scalar deleting-dtor wrapper; if (flags & 1) free(this), returns this
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c

extern "C" void* sub_1412ad060(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x10);
    return self;
}
