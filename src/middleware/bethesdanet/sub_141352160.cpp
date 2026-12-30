// name: bnet::Mods::Request_141af36c0::OnResponse  // src: GUESS (confidence: medium) (slot 3 of its vtable, the answer handler: keeps the answer, checks the status and reads the JSON or fails; class from request class of unknown use)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_141352160: init helper, then virtual dispatch or take-and-clear of a1[0x4605] into a2.
#include "types/Struct_14134a900.h"

namespace {
// Struct_141352160_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141352160_a1 {
    unsigned char _pad_0[0x23028];
    long long callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_141352160_a1) == 0x23030, "Struct_141352160_a1 layout");
}

namespace {
// Struct_141352160_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141352160_a2 {
    long long result;                    // 00  src: GUESS (medium)
    void* deleter;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_141352160_a2) == 0x10, "Struct_141352160_a2 layout");
}
extern "C" void bnet_Request_KeepResponse_4ae70(void* a, void* b);  // 14134ae70
extern "C" long long bnet_Mods_MapError(int status, int code, void* ctx);  // 14133fbb0
extern "C" unsigned char bnet_HttpResponse_HasError(char* a);  // 1413e0e90
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30

extern "C" void* sub_141352160(Struct_141352160_a1* self /* src: GUESS (medium) */, Struct_141352160_a2* out /* src: GUESS (medium) */, Struct_14134a900* object /* src: GUESS (low) */) {
    bnet_Request_KeepResponse_4ae70(self, object);
    long long errorCode = bnet_Mods_MapError(object->status, object->errorCode,
                                             object->errorContext);
    if (bnet_HttpResponse_HasError((char*)object)) {
        (*(void (**)(void*, void*, long long))(*(char**)self + 0x20))(self, out, errorCode);
    } else {
        long long unk23028 = self->callback;
        self->callback = 0;
        out->result = unk23028;
        out->deleter = (void*)bnet_DeleteObject_09e30;
    }
    return out;
}
