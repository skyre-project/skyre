// name: bnet::Request::OnResponse_141366e60  // src: GUESS (confidence: medium) (keeps the answer, checks the status and reads the JSON's platform.response, or fails with its error)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141366e60: dispatch via a1 vtable[+0x20] if sub_1413e0e90(a3), else move a1+0x23028 into a2 and store the sub_141309e30 handler.
#include "types/Struct_14134a900.h"
#include <windows.h>

namespace {
// Struct_141366e60_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141366e60_a1 {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141366e60_a1) == 0x23030, "Struct_141366e60_a1 layout");
}

namespace {
// Struct_141366e60_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141366e60_a3 {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* unk1E30;  // 1E30
};
static_assert(sizeof(Struct_141366e60_a3) == 0x1E38, "Struct_141366e60_a3 layout");
}

extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void** sub_141366e60(Struct_141366e60_a1* self /* src: GUESS (medium) */, void** out /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    try {
        bnet_Request_KeepResponse_4ae70(self, object);
        long long errorCode = bnet_Mods_MapError(object->status, object->errorCode, object->errorContext);
        if (bnet_HttpResponse_HasError((char*)object)) {
            (*(void (**)(void*, void*, long long))(*(char**)self + 0x20))(self, out, errorCode);
        } else {
            void* unk23028 = self->callback;
            self->callback = 0;
            out[0] = unk23028;
            out[1] = (void*)bnet_DeleteObject_09e30;
        }
    } catch (...) {
        throw;
    }
    return out;
}
