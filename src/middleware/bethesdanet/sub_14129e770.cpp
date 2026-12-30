// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_14129e770  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_14129e770: conditional sized-free helper (scalar deleting-dtor shape); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129e770(void* self /* src: GUESS (medium) */, bool freeSelf /* src: GUESS (medium) */) {
    if (freeSelf) {
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 8);
    }
    return self;
}
