// name: bnet::WinHttpTransport::WinHttpTransport_141343560  // src: GUESS (confidence: medium) (constructor: sets the vtable 141af11f8 and stores the arguments; class from error texts of WinHTTP requests)
// sub_141343560: ctor-style vtable setup, member inits at +0x11d0 and +0x210, tail-jumps to sub_1413dc790(this)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_141343560_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343560_p {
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
static_assert(sizeof(Struct_141343560_p) == 0x11D8, "Struct_141343560_p layout");
}
extern "C" char DAT_141af11f8[];
extern "C" char DAT_141af1270[];
extern "C" char DAT_141af1280[];
extern "C" char DAT_141af12a8[];
extern "C" void bnet_Buffer_Close_43500(void*);  // 141343500
extern "C" void bnet_Buffer_Close_434a0(void*);  // 1413434a0
extern "C" void UploadOperation_dtor(void*);  // 1413dc790

extern "C" void sub_141343560(void* self) {
    Struct_141343560_p* p = (Struct_141343560_p*)self;
    p->vtbl = bnet_WinHttpTransport_vftable;
    p->winHttpTransportVtbl = bnet_WinHttpTransport_vftable_for_IJobCollection;
    p->unk120 = bnet_WinHttpTransport_vftable_for_Observable;
    p->unk148 = bnet_WinHttpTransport_vftable_for_ChunkWriter;
    bnet_Buffer_Close_43500(&p->otherBuffer);
    bnet_Buffer_Close_434a0(&p->buffer);
    UploadOperation_dtor(self);
}
