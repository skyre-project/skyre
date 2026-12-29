// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129a430  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129a430: scalar deleting dtor shape; if (flags & 1) free(this, 0x10); return this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_14129a430(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
