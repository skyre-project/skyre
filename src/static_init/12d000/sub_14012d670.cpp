// name: std::function::_Move  // src: GUESS (confidence: high) (a callable inside the source is moved over through slot 1 and the source destroyed; a heap copy only changes hands)
// Moves the callable of one std::function into another, empty one.
#include "msvc_function.h"

extern "C" void sub_14012d670(msvc::Function* self, msvc::Function* source) {
    msvc::FunctionImplementation* callable = source->callable;
    if (!callable)
        return;
    if (callable == (msvc::FunctionImplementation*)source->room) {
        self->callable = callable->vtbl->move(callable, self);
        source->Tidy();
    } else {
        self->callable = callable;
        source->callable = nullptr;
    }
}
