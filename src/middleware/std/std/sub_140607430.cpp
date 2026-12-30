// name: std::_Func_impl_no_alloc::_Do_call_140607430  // src: EXE (RTTI: vtable slot 2 of std::_Func_impl_no_alloc<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140607430: loads *thirdArg,*secondArg,*firstArg and calls the function pointer at obj+8 with those three unsigned values.
#include <stdint.h>

extern "C" int64_t sub_140607430(char* callable /* src: GUESS (low) */, unsigned int* firstArg /* src: GUESS (low) */, unsigned int* secondArg /* src: GUESS (low) */, unsigned int* thirdArg /* src: GUESS (low) */) {
    try {
        unsigned int third = *thirdArg;
        unsigned int second = *secondArg;
        unsigned int first = *firstArg;
        return (*(int64_t (**)(unsigned int, unsigned int, unsigned int))(callable + 8))(first, second, third);
    } catch (...) {
        throw;
    }
}
