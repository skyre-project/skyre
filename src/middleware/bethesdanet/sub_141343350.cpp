#include "global_names.h"
// name: bnet::WinHttpTransport_Create  // src: GUESS (confidence: medium) (called by bnet::NewWinHttpTransport to construct the transport)
// sub_141343350: object ctor; calls base init sub_1413dc590 then sets vtables and zeroes fields.

namespace {
// Struct_141343350_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141343350_p {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x10];
    void* winHttpTransportVtbl;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x100];
    void* unk120;  // 120
    unsigned char _pad_128[0x20];
    void* unk148;  // 148
    unsigned char _pad_150[0xB8];
    long long unk208;                   // 208
    long long unk210;                   // 210
    long long unk218;                   // 218
    long long unk220;                   // 220
    long long unk228;                   // 228
    unsigned char _pad_230[0xFA0];
    long long unk11D0;                  // 11D0
    long long unk11D8;                  // 11D8
    long long unk11E0;                  // 11E0
    long long unk11E8;                  // 11E8
    unsigned char _pad_11F0[0x1FA0];
    long long unk3190;                  // 3190
    long long unk3198;                  // 3198
    unsigned short unk31A0;             // 31A0
    unsigned char unk31A2;              // 31A2
    unsigned char _pad_31A3[0x5];
};
static_assert(sizeof(Struct_141343350_p) == 0x31A8, "Struct_141343350_p layout");
}
extern "C" void bnet_HttpTransport_ctor(void* self, long long source, long long a3, long long a4, void* a5);  // 1413dc590
extern "C" char DAT_141af11f8[];
extern "C" char DAT_141af1270[];
extern "C" char DAT_141af1280[];
extern "C" char DAT_141af12a8[];

extern "C" void* sub_141343350(void* self /* src: GUESS (medium) */, long long host /* src: GUESS (medium) */, long long buffer /* src: GUESS (low) */, long long size /* src: GUESS (low) */, void* options /* src: GUESS (medium) */) {
    Struct_141343350_p* p = (Struct_141343350_p*)self;
    bnet_HttpTransport_ctor(self, host, buffer, size, options);
    p->vtbl = bnet_WinHttpTransport_vftable;
    p->winHttpTransportVtbl = bnet_WinHttpTransport_vftable_for_IJobCollection;
    p->unk120 = bnet_WinHttpTransport_vftable_for_Observable;
    p->unk148 = bnet_WinHttpTransport_vftable_for_ChunkWriter;
    p->unk208 = 1;
    p->unk210 = 0;
    p->unk218 = 0;
    p->unk220 = 0;
    p->unk228 = 0;
    p->unk11D0 = 0;
    p->unk11D8 = 0;
    p->unk11E0 = 0;
    p->unk11E8 = 0;
    p->unk3190 = 0;
    p->unk3198 = 0;
    p->unk31A0 = 0;
    p->unk31A2 = 0;
    return self;
}
