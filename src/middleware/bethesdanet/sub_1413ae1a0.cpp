#include "global_names.h"
// name: bnet::Account::AccountInfoRequest::Base::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141b03ee8: destroys the object and by the flag frees it; class named after the one behind it, AccountInfoRequest)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_1413ae1a0: base-object teardown (vtable store, optional callback, member cleanups, conditional free)

namespace {
// Struct_1413ae1a0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1413ae1a0_a1 {
    unsigned char _pad_0[0x21FB8];
    unsigned char unk21FB8[0x1070];     // 21FB8  src: SHAPE (embedded object: address only)
    void* unk23028;                     // 23028
    unsigned char unk23030[0x8];        // 23030  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1413ae1a0_a1) == 0x23038, "Struct_1413ae1a0_a1 layout");
}
extern "C" char DAT_141b03ee8[];
extern "C" void bnet_TextBuffers_Clear(void** self);  // 14128b600
extern "C" void bnet_Request_dtor_283c0(char* self);  // 1413283c0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void** sub_1413ae1a0(Struct_1413ae1a0_a1* self, char flags) {
    void* vt = bnet_Account_AccountInfoRequest_Base_vftable;
    *(void**)self = vt;
    void (*function)(void*) = *(void (**)(void*))self->unk23030;
    if (function)
        function(self->unk23028);
    self->unk23028 = 0;
    bnet_TextBuffers_Clear((void**)self->unk21FB8);
    bnet_Request_dtor_283c0((char*)self);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x23040u);
    return (void**)self;
}
