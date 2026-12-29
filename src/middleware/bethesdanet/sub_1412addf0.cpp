// name: bnet_std::Functional::ICallableBase::`scalar deleting destructor'_1412addf0  // src: EXE (RTTI: vtable slot 0 of bnet_std::detail::FunctionImpl<>::ICallableBase)
#include <stdint.h>
extern "C" void operator_delete_sized();  // 1415a743c
extern "C" void* sub_1412addf0(void* self /* src: GUESS (medium) */, char flags /* src: GUESS (medium) */) {
    if ((flags & 1) != 0)
        ((void (*)(void*, int))operator_delete_sized)(self, 8);
    return self;
}
