// name: bnet::Account::QueryByEmailRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b072d8: destroys the object and by the flag frees it; class named after the one behind it, QueryByEmailRequest)
// Scalar/deleting teardown: reset vtable, release callback target, teardown member, optional free(this,0x23040).
#include "types/Struct_14134b620.h"
#include "global_names.h"
extern "C" char DAT_141b072d8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413bd780(void* self, unsigned flag) noexcept {
    try {
        Struct_14134b620* p = (Struct_14134b620*)self;
        p->unk00 = bnet_Account_QueryByEmailRequest_Base_vftable;
        void (*fn)(void*) = *(void (**)(void*))(&p->callbackDeleter);
        if (fn)
            fn(p->callback);
        p->callback = 0;
        bnet_TextBuffers_Clear((void**)&p->textBuffers);
        bnet_Request_dtor_283c0((char*)p);
        if (flag & 1)
            ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x23040u);
        return p;
    } catch (...) {
        throw;
    }
}
