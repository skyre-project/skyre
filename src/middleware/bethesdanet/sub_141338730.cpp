// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_141338730  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_141338730: scalar deleting-dtor shim; if (flags & 1) free(this, 0x10); return this
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141338730(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10u);
    return self;
}
