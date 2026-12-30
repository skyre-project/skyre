// name: bnet::Mods::UploadByIdRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /ugcmods/v2/upload/)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14134a900: init-or-dispatch helper; returns a2 (out record {ptr, sub_141309e30})
#include "types/Struct_14134a900.h"

namespace {
// Struct_14134a900_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14134a900_a1 {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14134a900_a1) == 0x23030, "Struct_14134a900_a1 layout");
}
extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14134a900(Struct_14134a900_a1* self /* src: GUESS (medium) */, void* answerOut /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    try {
        bnet_Request_KeepResponse_4ae70(self, object);
        long long errorCode = bnet_Mods_MapError(object->status, object->errorCode,
                                                 object->errorContext);
        if (bnet_HttpResponse_HasError((char*)object)) {
            (*(void (**)(void*, void*, long long))(*(char**)self + 0x20))(self, answerOut, errorCode);
        } else {
            void* unk23028 = self->callback;
            self->callback = 0;
            *(void**)answerOut = unk23028;
            *((void**)answerOut + 1) = (void*)bnet_DeleteObject_09e30;
        }
    } catch (...) {
        throw;
    }
    return answerOut;
}
