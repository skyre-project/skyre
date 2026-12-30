// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338a40  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338a40: scalar deleting-dtor tail; if (flags & 1) free(this, 16); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" __int64 sub_141338a40(__int64 self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(__int64, int))operator_delete_sized)(self, 0x10);
    return self;
}
