// name: bnet::StreamRequest::StreamRequest_141374f40  // src: GUESS (confidence: medium) (constructor: sets the vtable 141afad30 and stores the arguments; class as in its named functions)
// sub_141374f40: object init; calls base init sub_14137a4f0, zeroes fields at +0x210..+0x240/+0x11e8, sets vtables, returns this.
#include <stdint.h>
#include "global_names.h"

namespace {
// Struct_141374f40_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141374f40_p {
    char* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    char* streamRequestVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    char* unk120;  // 120
    unsigned char _pad_128[0x20];
    char* unk148;  // 148
    unsigned char _pad_150[0xC0];
    int unk210;  // 210
    unsigned char _pad_214[0x4];
    long long unk218;                   // 218
    long long unk220;                   // 220
    long long unk228;                   // 228
    long long unk230;                   // 230
    long long unk238;                   // 238
    long long unk240;                   // 240
    unsigned char _pad_248[0xFA0];
    int unk11E8;  // 11E8
    unsigned char _pad_11EC[0x4];
};
static_assert(sizeof(Struct_141374f40_p) == 0x11F0, "Struct_141374f40_p layout");
}
extern "C" char DAT_141afad30[];
extern "C" char DAT_141afada8[];
extern "C" char DAT_141afadb8[];
extern "C" char DAT_141afade0[];
extern "C" long long DAT_141afbde8;
extern "C" void bnet_StreamTask_ctor(void* self, void** callbackRef, unsigned long long a3, unsigned long long a4, long long a5, long long a6);  // 14137a4f0

// fwdwidth fix: retail forwards rdx/r8/r9 untouched (no 32-bit op) into sub_14137a4f0 (mov rsi,rdx -> mov rax,[rsi]; r8/r9 u64), which uses it as a 64-bit pointer -- widened from int.
extern "C" void* sub_141374f40(void* self, void** request /* src: GUESS (low) */, unsigned long long buffer /* src: GUESS (low) */, unsigned long long size /* src: GUESS (low) */, long long a5) {
    Struct_141374f40_p* p = (Struct_141374f40_p*)self;
    bnet_StreamTask_ctor(self, request, buffer, size, kUnknownFileSize, a5);
    p->unk210 = 1;
    p->unk218 = 0;
    p->unk220 = 0;
    p->unk228 = 0;
    p->unk230 = 0;
    p->unk238 = 0;
    p->unk240 = 0;
    p->unk11E8 = 0;
    p->vtbl = bnet_StreamRequest_vftable;
    p->streamRequestVtbl = bnet_StreamRequest_vftable_for_IJobCollection;
    p->unk120 = bnet_StreamRequest_vftable_for_Observable;
    p->unk148 = bnet_StreamRequest_vftable_for_ChunkWriter;
    return self;
}
