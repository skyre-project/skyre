// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412ade20  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412ade20: if (flag & 1) sub_1415a743c(self, 8); return self.
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ade20(void* self, unsigned char flag) {
    if (flag & 1)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
