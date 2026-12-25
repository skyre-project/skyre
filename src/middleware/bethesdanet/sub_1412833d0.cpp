// name: bnet_std::Functional::ICopyableCallable::`scalar deleting destructor'_1412833d0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICopyableCallable)
// sub_1412833d0: conditional free-with-size-8 helper (scalar deleting dtor tail); returns this.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412833d0(void* a1, char a2) {
    if ((a2 & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(a1, 8);
    return a1;
}
