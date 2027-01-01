#include "global_names.h"
// name: bnet::WinHttpTransport::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141af11f8: destroys the object and by the flag frees it; class from error texts of WinHTTP requests)

namespace {
// Struct_1413436b0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413436b0_self {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* winHttpTransportVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x20];
    void* unk148;  // 148
    unsigned char _pad_150[0xC0];
    unsigned char buffer[0xFC0];        // 210  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char otherBuffer[0x8];         // 11D0  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413436b0_self) == 0x11D8, "Struct_1413436b0_self layout");
}
extern "C" char DAT_141af11f8[];
extern "C" char DAT_141af1270[];
extern "C" char DAT_141af1280[];
extern "C" char DAT_141af12a8[];
extern "C" void bnet_Buffer_Close_43500(void*);  // 141343500
extern "C" void bnet_Buffer_Close_434a0(void*);  // 1413434a0
extern "C" void UploadOperation_dtor(void*);  // 1413dc790
extern "C" void operator_delete_sized();  // 1415a743c

// Object init: set vtables at +0x0/+0x18/+0x120/+0x148, init members at +0x11d0 and +0x210, base init, optional thunk call (flag bit 0).
extern "C" void* sub_1413436b0(Struct_1413436b0_self* self, unsigned flags /* src: GUESS (medium) */) {
    self->vtbl = bnet_WinHttpTransport_vftable;
    self->winHttpTransportVtbl = bnet_WinHttpTransport_vftable_for_IJobCollection;
    self->unk120 = bnet_WinHttpTransport_vftable_for_Observable;
    self->unk148 = bnet_WinHttpTransport_vftable_for_ChunkWriter;
    bnet_Buffer_Close_43500(&self->otherBuffer);
    bnet_Buffer_Close_434a0(&self->buffer);
    UploadOperation_dtor(self);
    if ((flags & 1) != 0)
        ((void (*)(void*, unsigned int))operator_delete_sized)(self, 0x31a8u);
    return self;
}
