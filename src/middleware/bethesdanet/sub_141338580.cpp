// name: bnet::CallbackImpl::`scalar deleting destructor'_141338580  // src: EXE (RTTI: vtable slot 0 of bnet::detail::CallbackImpl<1,bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
#include <windows.h>

extern "C" void operator_delete_sized(char*, unsigned long long);  // 1415a743c

extern "C" void* sub_141338580(Struct_1412817b0* self, unsigned flag) noexcept {
    try {
        void (*f1)(void*) = *(void (**)(void*))(&self->answerDeleter);
        if (f1)
            f1(self->answer);
        self->answer = 0;
        void (*f2)(void*) = *(void (**)(void*))(&self->functionDeleter);
        if (f2)
            f2(self->function);
        self->function = 0;
        if (flag & 1)
            operator_delete_sized((char*)self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
