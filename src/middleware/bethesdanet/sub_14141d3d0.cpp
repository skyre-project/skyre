// name: bnet::Callback::~Callback_14141d3d0  // src: GUESS (confidence: high) (destroys the kept answer at +0x78 and releases the function at +8)
#include "types/Struct_141392550.h"
#include <windows.h>

extern "C" void bnet_ReceivedMessage_dtor(void* p);  // 14141d410

extern "C" void sub_14141d3d0(Struct_141392550* self) noexcept {
    try {
        bnet_ReceivedMessage_dtor(&self->message);
        void (*fn)(void*) = *(void (**)(void*))(&self->payloadDeleter);
        if (fn)
            fn(self->payload);
    } catch (...) {
        throw;
    }
    self->payload = 0;
}
