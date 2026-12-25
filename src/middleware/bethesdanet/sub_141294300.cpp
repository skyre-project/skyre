// name: std::function::operator()  // src: GUESS (confidence: high) (hands pointers to all five arguments to the callable)
// Calls the function; without a callable it throws std::bad_function_call.
#include "msvc_function.h"

extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

extern "C" void sub_141294300(const msvc::Function* self, int argument1, void* argument2, int argument3, void* argument4, void* argument5) {
    msvc::FunctionImplementation* callable = self->callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, int*, void**, int*, void**, void**);
    ((Call*)callable->vtbl->doCall)(callable, &argument1, &argument2, &argument3, &argument4, &argument5);
}
