// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141283340  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141283340: if (flags & 1) release this via sub_1415a743c(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141283340(void* self, unsigned char flags) {
    if (flags & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
