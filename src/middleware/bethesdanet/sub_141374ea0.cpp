// name: bnet::StreamRequest::StreamRequest  // src: GUESS (confidence: medium) (calls the StreamTask constructor, sets its own four vtables, empties its buffers; object of 0x11F0 bytes)
// Constructor: the base class, then the vtables and the members of this class.
#include "bnet_support.h"
#include "global_names.h"

struct StreamRequest {
    const void* vtbl000;                // 000
    char unk008[0x10];                  // 008
    const void* vtbl018;                // 018
    char unk020[0x100];                 // 020
    const void* vtbl120;                // 120
    char unk128[0x20];                  // 128
    const void* vtbl148;                // 148
    char unk150[0xC0];                  // 150
    int unk210;                         // 210
    int pad214;                         // 214
    bnet::Vector<char> unk218;          // 218
    bnet::Vector<char> unk230;          // 230
    char unk248[0xFA0];                 // 248
    int unk11e8;                        // 11e8
};
static_assert(offsetof(StreamRequest, unk210) == 0x210 && offsetof(StreamRequest, unk11e8) == 0x11E8, "StreamRequest layout");
struct Argument;
extern "C" char DAT_141afad30[];  // vtables
extern "C" char DAT_141afada8[];
extern "C" char DAT_141afadb8[];
extern "C" char DAT_141afade0[];
extern "C" void* bnet_StreamTask_ctor(StreamRequest* self, Argument* unk1, Argument* unk2, Argument* unk3, Argument* unk4, Argument* unk5);  // 14137a4f0: base class

extern "C" StreamRequest* sub_141374ea0(StreamRequest* self, Argument* unk1, Argument* unk2, Argument* unk3, Argument* unk4, Argument* unk5) {
    bnet_StreamTask_ctor(self, unk1, unk2, unk3, unk4, unk5);
    self->vtbl000 = bnet_StreamRequest_vftable;
    self->vtbl018 = bnet_StreamRequest_vftable_for_IJobCollection;
    self->vtbl120 = bnet_StreamRequest_vftable_for_Observable;
    self->vtbl148 = bnet_StreamRequest_vftable_for_ChunkWriter;
    self->unk210 = 1;
    bnet::SetEmpty(&self->unk218);
    bnet::SetEmpty(&self->unk230);
    self->unk11e8 = 0;
    return self;
}
