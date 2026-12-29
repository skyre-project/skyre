// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14129a590  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_14129a590: conditional delete-with-size-8 (scalar deleting dtor shape); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a590(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    return self;
}
