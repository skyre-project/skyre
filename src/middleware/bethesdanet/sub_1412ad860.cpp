// name: bnet::CallbackImpl::`scalar deleting destructor'_1412ad860  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Clears two stored callback slots of an object and conditionally calls sub_1415a743c(this, 0x19f8) when bit 0 of a2 is set.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1412ad860(Struct_1412817b0* self, unsigned flags) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (function)
            function(self->answer);
        self->answer = 0;
        void (*release)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (release)
            release(self->function);
        self->function = 0;
        if (flags & 1)
            ((void (*)(void*, int))operator_delete_sized)(self, 0x19f8);
        return self;
    } catch (...) {
        throw;
    }
}
