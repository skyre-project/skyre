// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_14129a5f0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_14129a5f0: deleting-dtor style thunk; if (flags & 1) free(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a5f0(void* self, char flags) {
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
