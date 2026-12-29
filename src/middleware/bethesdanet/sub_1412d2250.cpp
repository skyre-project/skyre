// name: bnet_std::Functional::CopyableCallable::`scalar deleting destructor'_1412d2250  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::CopyableCallable<>)
// sub_1412d2250: conditional delete-helper call (size 0x10) when flag bit0 set; returns this.
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412d2250(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 0x10);
    return self;
}
