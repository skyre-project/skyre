// name: bnet::Mods::NewCreateReleaseNotesRequest  // src: GUESS (confidence: medium) (allocates 0x23040 bytes and constructs the request; class from url release-notes)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d8540_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8540_p {
    unsigned char _pad_0[0x8];
    int useCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8540_p) == 0xC, "Struct_1412d8540_p layout");
}

namespace {
// Struct_1412d8540_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d8540_a1 {
    long long target;                    // 00  src: GUESS (medium)
    char* controlBlock;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d8540_a1) == 0x10, "Struct_1412d8540_a1 layout");
}
// sub_1412d8540: allocate via retail allocator, snapshot (a1[0], a1[1]) with addref on a1[1], forward to sub_1413510d0.
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" long long bnet_Mods_CreateReleaseNotesRequest_ctor(void* a, void* b, long long c, long long d, long long e);  // 1413510d0

extern "C" long long sub_1412d8540(Struct_1412d8540_a1* self /* src: GUESS (medium) */, long long* contentIdPtr /* src: GUESS (medium) */, long long releaseNotes /* src: GUESS (medium) */, long long callback /* src: GUESS (medium) */) {
    void* h = g_bnet_ModDetails_dtor_pItem(0x23040);
    long long v[2];
    v[0] = 0;
    v[1] = 0;
    Struct_1412d8540_p* p = (Struct_1412d8540_p*)self->controlBlock;
    if (p) {
        _InterlockedIncrement((volatile long*)&p->useCount);
        p = (Struct_1412d8540_p*)self->controlBlock;
    }
    long long k = *contentIdPtr;
    v[0] = self->target;
    v[1] = (long long)p;
    return bnet_Mods_CreateReleaseNotesRequest_ctor(h, v, k, releaseNotes, callback);
}
