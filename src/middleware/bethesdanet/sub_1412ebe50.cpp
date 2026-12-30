// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412ebe50  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
extern "C" void operator_delete_sized();  // 1415a743c

// sub_1412ebe50: scalar deleting thunk; if (flags & 1) free(this, 0x10); return this
extern "C" __int64 sub_1412ebe50(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
