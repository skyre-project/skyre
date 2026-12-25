// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_14129a400  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_14129a400: returns this; if (flags & 1) calls sub_1415a743c(this, 16) (scalar deleting dtor shape)
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a400(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 16);
    return self;
}
