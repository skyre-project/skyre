// name: bnet::Account::RecoverPasswordRequest::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from url /accounts/recover/password)
// sub_1413bb710: dispatch via vfunc+0x20 if sub_1413e0e90 succeeds, else move two saved slots into a2 and clear them.
#include "types/Struct_14137dbe0.h"

namespace {
// Struct_1413bb710_unk23028: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413bb710_unk23028 {
    unsigned char _pad_0[0x88];
    long long errorKey;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bb710_unk23028) == 0x90, "Struct_1413bb710_unk23028 layout");
}

namespace {
// Struct_1413bb710_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413bb710_a1 {
    unsigned char _pad_0[0x23028];
    long long callback;                 // 23028  src: GUESS (medium)
    long long callbackDeleter;                 // 23030  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413bb710_a1) == 0x23038, "Struct_1413bb710_a1 layout");
}

extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_ResultFromCoreError(int status, int code, unsigned long long errorBody);  // 1413401a0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90

extern "C" void* sub_1413bb710(Struct_1413bb710_a1* self /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */, Struct_14137dbe0* object /* src: GUESS (low) */) {
    bnet_Request_KeepResponse_4ae70(self, object);
    long long unk1E30 = bnet_ResultFromCoreError(object->httpStatus, object->errorCode, (object->errorBody));
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(char*, long long*, long long))(*(char**)self + 0x20))((char*)self, out, unk1E30);
    } else {
        ((Struct_1413bb710_unk23028*)self->callback)->errorKey = unk1E30;
        out[0] = self->callback;
        out[1] = self->callbackDeleter;
        self->callback = 0;
        self->callbackDeleter = 0;
    }
    return out;
}
