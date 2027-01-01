// name: bnet::Callback::`scalar deleting destructor'_14130d950  // src: GUESS (confidence: high) (releases the kept answer and the function and by the flag frees 0x4D0 bytes)
// sub_14130d950: destructor-style cleanup; releases two callbacks, optionally frees 0x4d0-byte object, returns this.
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14130d950(Struct_1412817b0* self, unsigned flags) noexcept {
    void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
    if (f1)
        f1(self->answer);
    self->answer = 0;
    void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
    if (f2)
        f2(self->function);
    self->function = 0;
    if (flags & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    return self;
}
