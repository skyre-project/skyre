// name: bnet::Callback::`scalar deleting destructor'_1412ad600  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet::UniquePtr<>,bnet::HttpResponseInfo>)
#include "types/Struct_1412817b0.h"
extern "C" void operator_delete_sized();  // 1415a743c

typedef void (*FnP_1412ad600)(void*);

extern "C" void* sub_1412ad600(Struct_1412817b0* self, unsigned flags) noexcept {
    try {
        FnP_1412ad600 f = *(FnP_1412ad600*)&self->answerDeleter;
        if (f)
            f(self->answer);
        self->answer = 0;
        FnP_1412ad600 g = *(FnP_1412ad600*)&self->functionDeleter;
        if (g)
            g(self->function);
        self->function = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4d0);
    } catch (...) {
        throw;
    }
    return self;
}
