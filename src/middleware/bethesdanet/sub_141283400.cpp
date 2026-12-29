// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141283400  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141283400: scalar deleting dtor shape; if (flags&1) free(this, 8); return this.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141283400(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if (flags & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8u);
    return self;
}
