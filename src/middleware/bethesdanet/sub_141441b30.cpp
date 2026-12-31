// name: bnet::Catalog::ListContentsRequest::Base::~Base  // src: GUESS (confidence: medium) (sets the vtable 141b18628, releases the kept answer and destroys the base request; class named after the one behind it, ListContentsRequest)
// Destructor: resets vptr, invokes stored callback on payload, clears it, runs member dtor, tail-calls base dtor.
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141441b30_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141441b30_self {
    void* unk00;  // 00
    unsigned char _pad_8[0x23020];
    void* callback;                     // 23028  src: GUESS (medium)
    unsigned char callbackDeleter[0x8];        // 23030  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_141441b30_self) == 0x23038, "Struct_141441b30_self layout");
}
extern "C" char DAT_141b18628[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
namespace {
struct MemberGuard {
    char* p;
    __forceinline ~MemberGuard() { bnet_TextBuffers_Clear((void**)(p + 0x21fb8)); }
};
}
extern "C" void sub_141441b30(Struct_141441b30_self* self) noexcept {
    *(void**)self = bnet_Catalog_ListContentsRequest_Base_vftable;
    {
        MemberGuard g{(char*)self};
        void (*fn)(void*) = *(void (**)(void*))(&self->callbackDeleter);
        if (fn)
            fn(self->callback);
        self->callback = nullptr;
    }
    bnet_Request_dtor_283c0((char*)self);
}
