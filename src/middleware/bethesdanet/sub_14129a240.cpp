// name: bnet::Callback::`scalar deleting destructor'_14129a240  // src: EXE (RTTI: vtable slot 0 of bnet::Callback<bnet_std::void_t,bnet::HttpResponseInfo>)
// locals: src: GUESS (confidence: medium) (named from their use)
// Deleting-dtor style helper: invoke cleanup fn at +0x10 on +0x8, clear +0x8, optionally free (size 0x4c8).
#include "types/Callback.h"
#include <windows.h>

extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_14129a240(Callback* self, unsigned flags) noexcept {
    try {
        void (*function)(void*) = *(void (**)(void*))(&self->unk10);
        if (function)
            function(self->storedCallback);
        self->storedCallback = 0;
        if ((flags & 1) != 0)
            ((void (*)(void*, unsigned))operator_delete_sized)(self, 0x4c8);
        return self;
    } catch (...) {
        throw;
    }
}
