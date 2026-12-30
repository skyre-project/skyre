#include "global_names.h"
// name: bnet::StreamRequest::~StreamRequest  // src: GUESS (confidence: medium) (sets the vtables 141afad30, 141afada8 and 141afadb8, closes the buffer at +0x228 and destroys the downloader base)
// Derived-object finalizer: sets vptrs, finalizes member at +0x228, tail-calls base finalizer.

namespace {
// Struct_141375030_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141375030_self {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char* streamRequestVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    char* unk120;  // 120
    unsigned char _pad_128[0x20];
    char* unk148;  // 148
    unsigned char _pad_150[0xD8];
    unsigned char buffer[0x8];  // 228  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_141375030_self) == 0x230, "Struct_141375030_self layout");
}
extern "C" char DAT_141afad30[];
extern "C" char DAT_141afada8[];
extern "C" char DAT_141afadb8[];
extern "C" char DAT_141afade0[];
extern "C" void bnet_Buffer_Close_434a0(void*);  // 1413434a0
extern "C" void BaseFileDownloader_dtor(void*);  // 14137a730

extern "C" void sub_141375030(Struct_141375030_self* self) {
    self->vtbl = bnet_StreamRequest_vftable;
    self->streamRequestVtbl = bnet_StreamRequest_vftable_for_IJobCollection;
    self->unk120 = bnet_StreamRequest_vftable_for_Observable;
    self->unk148 = bnet_StreamRequest_vftable_for_ChunkWriter;
    bnet_Buffer_Close_434a0(&self->buffer);
    BaseFileDownloader_dtor(self);
}
