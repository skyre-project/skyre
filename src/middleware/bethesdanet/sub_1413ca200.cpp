// name: bnet::DeleteSessionTokenRequest_1413ca200  // src: GUESS (confidence: medium) (sets the vtable 141b04770, destroys the object and frees it; class as in its named functions)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413ca200_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413ca200_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* unk23028;                     // 23028
    unsigned char unk23030[0x8];        // 23030  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413ca200_a1) == 0x23038, "Struct_1413ca200_a1 layout");
}
extern "C" char DAT_141b04770[];
extern "C" void* DAT_143356368;
extern "C" void* DAT_143356370;
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void sub_1413ca200(Struct_1413ca200_a1* self);
// locals: src: GUESS (confidence: high) (named from their use)
extern "C" void sub_1413ca200(Struct_1413ca200_a1* self /* src: GUESS (high) */) {
    if (self) {
        *(void**)self = bnet_HttpRequest_SessionAuthResult_vftable;
        void (*destroyFn)(void*) = *(void (**)(void*))self->unk23030;
        if (destroyFn)
            destroyFn(self->unk23028);
        self->unk23028 = 0;
        bnet_TextBuffers_Clear((void**)self->unk21FB8);
        bnet_Request_dtor_283c0((char*)self);
        if (g_bnet_ModDetails_dtor_pItem) {
            if (g_bnet_ModDetails_dtor_ptr)
                ((void (*)(void*))g_bnet_ModDetails_dtor_ptr)(self);
        }
    }
}
