// name: std::function::operator()  // src: GUESS (confidence: high) (throws bad_function_call when the callable at +0x38 is null, else calls its slot 2 with pointers to the arguments)
// Calls a std::function that takes an integer, a reference and an integer.
#include "msvc_function.h"

namespace std { __declspec(dllimport) __declspec(noreturn) void __cdecl _Xbad_function_call(); }

typedef void* (*DoCallFunction)(msvc::FunctionImplementation* self, int* first, void* second, int* third);

extern "C" void* sub_14012aa10(const msvc::Function* function, int first, void* second, int third) {
    msvc::FunctionImplementation* callable = function->callable;
    if (!callable)
        std::_Xbad_function_call();
    return ((DoCallFunction)callable->vtbl->doCall)(callable, &first, second, &third);
}
