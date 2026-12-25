// name: std::function::operator()  // src: GUESS (confidence: high) (hands pointers to both arguments to the callable)
// Calls the function with a number and a shared pointer, which is passed by value and released here.
#include "msvc_function.h"
#include "msvc_shared_ptr.h"

extern "C" __declspec(noreturn) void std_Xbad_function_call();  // std::_Xbad_function_call

extern "C" void sub_1412827c0(const msvc::Function* self, int argument1, msvc::SharedPointer* argument2) {
    msvc::FunctionImplementation* callable = self->callable;
    if (!callable)
        std_Xbad_function_call();
    using Call = void(msvc::FunctionImplementation * self, int*, msvc::SharedPointer*);
    ((Call*)callable->vtbl->doCall)(callable, &argument1, argument2);
    if (argument2->count)
        argument2->count->Release();
}
