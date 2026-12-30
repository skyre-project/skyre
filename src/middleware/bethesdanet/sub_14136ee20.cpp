// name: bnet::Mods::UpdateBundlePreferenceRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /ugcmods/v2/bundle preference)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14136ee20: dispatch via vtable+0x20 or hand off a saved slot from a1+0x23028 into a2; returns a2.
#include "types/Struct_14134a900.h"

namespace {
// Struct_14136ee20_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ee20_a1 {
    unsigned char _pad_0[0x23028];
    long long callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_14136ee20_a1) == 0x23030, "Struct_14136ee20_a1 layout");
}

namespace {
// Struct_14136ee20_a3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14136ee20_a3 {
    unsigned char _pad_0[0xC];
    int unk0C;                          // 0C
    int unk10;                          // 10
    unsigned char _pad_14[0x1E1C];
    void* unk1E30;  // 1E30
};
static_assert(sizeof(Struct_14136ee20_a3) == 0x1E38, "Struct_14136ee20_a3 layout");
}
extern "C" void bnet_Request_KeepResponse_4ae70(char* a, char* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_14136ee20(Struct_14136ee20_a1* self /* src: GUESS (medium) */, void* out /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    bnet_Request_KeepResponse_4ae70((char*)self, (char*)object);
    long long errorCode = bnet_Mods_MapError(object->status, object->errorCode, object->errorContext);
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(char*, void*, long long))(*(char**)self + 0x20))((char*)self, out, errorCode);
    } else {
        long long unk23028 = self->callback;
        self->callback = 0;
        *(long long*)out = unk23028;
        ((void**)out)[1] = (void*)bnet_DeleteObject_09e30;
    }
    return out;
}
