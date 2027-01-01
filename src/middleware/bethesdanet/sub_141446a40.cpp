// name: bnet::WinHttpFileRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (clears/initialises subobjects at +0x1038 and +0x78, optional flagged call, returns this)
// sub_141446a40: clears/initialises subobjects at +0x1038 and +0x78, optional flagged call, returns this

namespace {
// Struct_141446a40_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141446a40_self {
    unsigned char _pad_0[0x78];
    unsigned char unk78[0xFC0];         // 78  src: SHAPE (embedded object: address only)
    unsigned char unk1038[0x8];         // 1038  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141446a40_self) == 0x1040, "Struct_141446a40_self layout");
}
extern "C" void bnet_Buffer_Close_43500(void*);  // 141343500
extern "C" void bnet_Buffer_Close_434a0(void*);  // 1413434a0
extern "C" void bnet_Task_dtor_75fb0(void*);  // 141475fb0
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_141446a40(Struct_141446a40_self* self, unsigned flag) {
    bnet_Buffer_Close_43500(&self->unk1038);
    bnet_Buffer_Close_434a0(&self->unk78);
    bnet_Task_dtor_75fb0(self);
    if (flag & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x3008u);
    return self;
}
