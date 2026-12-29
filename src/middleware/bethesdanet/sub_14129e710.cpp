// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129e710  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129e710: scalar deleting-dtor shape; if (flags & 1) free(this, 0x10); returns this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14129e710(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
