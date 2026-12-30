// name: bnet::Mods::VerifiedCreatorCheckRequest::Base::Fail  // src: GUESS (confidence: medium) (slot 4 of its vtable: ends the request with an error; class named after the one behind it, VerifiedCreatorCheckRequest)
#include <windows.h>

namespace {
// Struct_1413719c0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413719c0_obj {
    unsigned char _pad_0[0x88];
    void* status;  // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413719c0_obj) == 0x90, "Struct_1413719c0_obj layout");
}

namespace {
// Struct_1413719c0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413719c0_self {
    unsigned char _pad_0[0x23028];
    void* callback;  // 23028  src: GUESS (medium)
};
static_assert(sizeof(Struct_1413719c0_self) == 0x23030, "Struct_1413719c0_self layout");
}
extern "C" void* bnet_DeleteObject_09e30(void* p);  // 141309e30
extern "C" void* sub_1413719c0(Struct_1413719c0_self* self, void** out, void* status /* src: GUESS (medium) */) {
    try {
        Struct_1413719c0_obj* obj = (Struct_1413719c0_obj*)self->callback;
        obj->status = status;
        void* v = self->callback;
        self->callback = 0;
        out[0] = v;
        out[1] = (void*)bnet_DeleteObject_09e30;
        return out;
    } catch (...) {
        throw;
    }
}
