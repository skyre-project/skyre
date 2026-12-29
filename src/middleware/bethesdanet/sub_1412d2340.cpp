// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412d2340  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412d2340: if (a2 & 1) call sub_1415a743c(a1, 8); return a1
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2340(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
