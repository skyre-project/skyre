// name: bnet::Mods::CreateContentRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af3138: destroys the object and by the flag frees it; class from the error texts of its answer handler)
// sub_14134ff50: vtable-set cleanup; optional callback, slot clear, two cleanups, conditional sized free thunk
#include "types/Struct_141328320.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"

extern "C" char DAT_141af30b0[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_14134ff50(Struct_141328320* self, unsigned flag) noexcept {
    try {
        self->unk00 = bnet_Mods_ContentRequest_Base_vftable;
        void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (releaseFn)
            releaseFn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (flag & 1)
            ((void (*)(char*, unsigned))operator_delete_sized)((char*)self, 0x23040);
    } catch (...) {
        throw;
    }
    return self;
}
