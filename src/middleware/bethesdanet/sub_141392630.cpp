// name: bnet::ResponseCallback::`scalar deleting destructor'_141392630  // src: GUESS (confidence: medium) (member teardown (bnet::Response::~Response on +0x78, fn-ptr callback at +0x10 on +0x8, optional sized free when flag bit0 set); returns this)
// sub_141392630: member teardown (sub_141390aa0 on +0x78, fn-ptr callback at +0x10 on +0x8, optional sized free when flag bit0 set); returns this.
#include "types/Struct_141392550.h"
extern "C" void bnet_Response_dtor(void*);  // 141390aa0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141392630(Struct_141392550* p, unsigned flag) noexcept {
    bnet_Response_dtor(&p->message);
    void (*fn)(void*) = *(void (**)(void*))(&p->payloadDeleter);
    if (fn)
        fn(p->payload);
    p->payload = 0;
    if (flag & 1)
        ((void (*)(void*, unsigned))operator_delete_sized)(p, 0xab0);
    return p;
}
