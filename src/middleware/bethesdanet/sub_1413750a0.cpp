// name: bnet::StreamRequest::`scalar deleting destructor'  // src: GUESS (confidence: medium) (slot 0 of the vtable 141afad30: destroys the object and by the flag frees it; class as in its named functions)
// ctor: vtable installs, member ctor at +0x228, base cleanup, optional sized delete (flag bit 0)
#include <windows.h>
#include "global_names.h"

namespace {
// Struct_1413750a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413750a0_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* streamRequestVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x20];
    void* unk148;  // 148
    unsigned char _pad_150[0xD8];
    unsigned char buffer[0x8];  // 228  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1413750a0_p) == 0x230, "Struct_1413750a0_p layout");
}

extern "C" char DAT_141afad30[];
extern "C" char DAT_141afada8[];
extern "C" char DAT_141afadb8[];
extern "C" char DAT_141afade0[];
extern "C" void bnet_Buffer_Close_434a0(void*);  // 1413434a0
extern "C" void BaseFileDownloader_dtor(void*);  // 14137a730
extern "C" void operator_delete_sized();  // 1415a743c

extern "C" void* sub_1413750a0(Struct_1413750a0_p* p, unsigned char flags /* src: GUESS (medium) */) {
    p->vtbl = bnet_StreamRequest_vftable;
    p->streamRequestVtbl = bnet_StreamRequest_vftable_for_IJobCollection;
    p->unk120 = bnet_StreamRequest_vftable_for_Observable;
    p->unk148 = bnet_StreamRequest_vftable_for_ChunkWriter;
    bnet_Buffer_Close_434a0(&p->buffer);
    BaseFileDownloader_dtor(p);
    if (flags & 1)
        ((void (*)(void*, unsigned int))operator_delete_sized)(p, 0x11f0);
    return p;
}
