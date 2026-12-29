// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14129a5c0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_14129a5c0: scalar deleting-dtor shape; if (flags & 1) free(this, 8); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a5c0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
