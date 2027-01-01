// name: bnet::ResponseCallback::`scalar deleting destructor'_141392550  // src: GUESS (confidence: medium) (Member teardown: bnet::Response::~Response(this+0x78); optional callback(this+0x8); clear; conditional free(this, 0xab0))
// Member teardown: sub_141390aa0(this+0x78); optional callback(this+0x8); clear; conditional free(this, 0xab0).
#include "types/Struct_141392550.h"
extern "C" void bnet_Response_dtor(void*);  // 141390aa0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392550(Struct_141392550* self, unsigned flags) noexcept {
    try {
        bnet_Response_dtor(&self->message);
        void (*f)(void*) = *(void (**)(void*))(&self->payloadDeleter);
        if (f)
            f(self->payload);
        self->payload = 0;
        if (flags & 1)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0xab0);
    } catch (...) {
        throw;
    }
    return self;
}
