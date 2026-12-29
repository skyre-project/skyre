#include "global_names.h"
// name: bnet::Messages::ListRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afc710: destroys the object and by the flag frees it; class as in its named functions)
// sub_14137d5a0: deleting-dtor-style teardown; vptr set, virtual release, member dtors, optional sized free.

namespace {
// Struct_14137d5a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14137d5a0_p {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* unk23028;                     // 23028
    unsigned char unk23030[0x8];        // 23030  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14137d5a0_p) == 0x23038, "Struct_14137d5a0_p layout");
}
extern "C" char DAT_141afc710[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized(void* p, unsigned int size);  // 1415a743c

extern "C" void** sub_14137d5a0(void** self, char flags /* src: GUESS (medium) */) {
    Struct_14137d5a0_p* p = (Struct_14137d5a0_p*)self;
    *self = bnet_Messages_ListRequest_Base_vftable;
    void (*v)(void*) = *(void (**)(void*))(&p->unk23030);
    if (v)
        v(p->unk23028);
    p->unk23028 = nullptr;
    bnet_TextBuffers_Clear((void**)&p->unk21FB8);
    bnet_Request_dtor_283c0((char*)p);
    if (flags & 1)
        operator_delete_sized(p, 0x23040);
    return self;
}
