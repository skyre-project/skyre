// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_141283370  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_141283370: scalar deleting wrapper; if (flags & 1) frees this with size 8, returns this
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_141283370(void* a1, char a2) {
    if (a2 & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(a1, 8);
    return a1;
}
