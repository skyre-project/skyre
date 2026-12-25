// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412ade50  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412ade50: if (flags & 1) sub_1415a743c(self, 8); return self;
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412ade50(void* self, char flags) {
    if (flags & 1) ((void (*)(void*, unsigned int))operator_delete_sized)(self, 8);
    return self;
}
