// name: bnet::Request::OnResponse_ReturnAnswer  // src: GUESS (confidence: low) (dispatch via a1 vtable or clear a1+0x23028 and emit a2 = {obj, bnet::DeleteObject_141309e30} Struct_1413528f0_a1::unk23028; class not known))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413528f0: dispatch via a1 vtable or clear a1+0x23028 and emit a2 = {obj, sub_141309e30}
#include "types/Struct_14134a900.h"

namespace {
// Struct_1413528f0_a1_unk23028: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1413528f0_a1::unk23028; class not known)
struct Struct_1413528f0_a1_unk23028 {
    unsigned char _pad_0[0x88];
    void* unk88;  // 88
};
static_assert(sizeof(Struct_1413528f0_a1_unk23028) == 0x90, "Struct_1413528f0_a1_unk23028 layout");
}

namespace {
// Struct_1413528f0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413528f0_a1 {
    unsigned char _pad_0[0x23028];
    Struct_1413528f0_a1_unk23028* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413528f0_a1) == 0x23030, "Struct_1413528f0_a1 layout");
}
extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_1413528f0(Struct_1413528f0_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    try {
        bnet_Request_KeepResponse_4ae70(self, object);
        long long errorCode = bnet_Mods_MapError(object->status, object->errorCode, object->errorContext);
        if (bnet_HttpResponse_HasError((char*)object)) {
            (*(void (**)(void*, void*, long long))(*(char**)self + 0x20))(self, out, errorCode);
        } else {
            self->callback->unk88 = 0;
            void* unk23028 = self->callback;
            self->callback = 0;
            *(void**)out = unk23028;
            ((void**)out)[1] = (void*)bnet_DeleteObject_09e30;
        }
        return out;
    } catch (...) {
        throw;
    }
}
