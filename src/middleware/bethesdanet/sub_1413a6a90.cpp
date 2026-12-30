// name: bnet::DeleteRequest_1413a6a90  // src: GUESS (confidence: medium) (destroys the request, its kept answer and its base, and frees it)
// sub_1413a6a90: object teardown (vtable reset, optional callback, member cleanup, global hook).
#include "types/Struct_141328320.h"
#include "global_names.h"  // global names
extern "C" char DAT_141b032b0[];
extern "C" long long DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1413a6a90(Struct_141328320* self) {
    if (self) {
        self->unk00 = bnet_SessionUpgradeRequest_Base_vftable;
        void (*releaseFn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (releaseFn)
            releaseFn(self->callback);
        self->callback = 0;
        bnet_TextBuffers_Clear((void**)&self->jsonWriter);
        bnet_Request_dtor_283c0((char*)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
}
