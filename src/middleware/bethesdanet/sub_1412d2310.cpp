// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412d2310  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
// sub_1412d2310: if (flag & 1) sub_1415a743c(self, 8); return self.
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" long long sub_1412d2310(long long self /* src: GUESS (high) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(long long, int))operator_delete_sized)(self, 8);
    return self;
}
