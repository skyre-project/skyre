// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412bc590  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412bc590: scalar-deleting-dtor style wrapper; if (flags & 1) free(this, 0x10); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412bc590(void* self, char flags) {
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x10);
    return self;
}
