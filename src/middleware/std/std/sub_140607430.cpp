// name: std::_Func_impl_no_alloc::_Do_call_140607430  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140607430: loads *a4,*a3,*a2 and calls the function pointer at obj+8 with those three unsigned values.
#include <stdint.h>

extern "C" int64_t sub_140607430(char* a1, unsigned int* a2, unsigned int* a3, unsigned int* a4) {
    try {
        unsigned int third = *a4;
        unsigned int second = *a3;
        unsigned int first = *a2;
        return (*(int64_t (**)(unsigned int, unsigned int, unsigned int))(a1 + 8))(first, second, third);
    } catch (...) {
        throw;
    }
}
