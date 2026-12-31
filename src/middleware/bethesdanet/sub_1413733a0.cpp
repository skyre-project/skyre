// name: bnet::Mods::PurchaseRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141afa730, releases the kept answer and destroys the base request; class named after the one behind it, PurchaseRequest)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413733a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413733a0_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x23020];
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1413733a0_self) == 0x23038, "Struct_1413733a0_self layout");
}
extern "C" char DAT_141afa730[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
namespace {
struct MemberGuard {
    char* p;
    ~MemberGuard() { bnet_TextBuffers_Clear((void**)(p + 0x21fb8)); }
};
}
extern "C" void sub_1413733a0(Struct_1413733a0_self* self) noexcept {
    {
        MemberGuard g{(char*)self};
        *(void**)self = bnet_Mods_PurchaseRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = nullptr;
    }
    bnet_Request_dtor_283c0((char*)self);
}
