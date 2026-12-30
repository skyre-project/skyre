// name: bnet::Callback::CopyToHeap_141393e50  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and constructs a 0x4D0-byte object from a1; writes {obj, sub_14138bad0} into a2.
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_141393e50_rb: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393e50_rb {
    void* unk00;                        // 00
    long long callback;                    // 08  src: GUESS (medium)
    long long callbackDeleter;                    // 10  src: GUESS (medium)
    unsigned char inlineStore[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long downloadParams;                    // 98  src: GUESS (low)
    unsigned char _pad_A0[0x8];
    long long unkA8;                    // A8
    unsigned char unkB0;                // B0
    unsigned char _pad_B1[0x207];
    long long unk2B8;                   // 2B8
    unsigned char unk2C0;               // 2C0
    unsigned char _pad_2C1[0x1FF];
    long long unk4C0;                   // 4C0
    unsigned char unk4C8;               // 4C8
    unsigned char _pad_4C9[0x7];
};
static_assert(sizeof(Struct_141393e50_rb) == 0x4D0, "Struct_141393e50_rb layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char off_141B00480[];
extern "C" char off_141B00498[];
extern "C" void bnet_DeleteObject_8bad0(void* p);  // 14138bad0

extern "C" long long* sub_141393e50(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    struct Pr {
        long long p;
        void (*d)(long long);
    };
    Pr t1, t2;
    Struct_141393e50_rb* rb = (Struct_141393e50_rb*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    rb->unk00 = off_141B00480;
    long long* movedPair;
    unsigned cleanupFlags;
    long long unk08;
    if (source[1]) {
        movedPair = (*(long long* (**)(void*, Pr*, char*, unsigned, int))(*(char**)source[1] + 0x10))((void*)source[1], &t2, (char*)&rb->inlineStore, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        t1.d = 0;
        movedPair = (long long*)&t1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    rb->callback = unk08;
    rb->callbackDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (t1.d) t1.d(t1.p);
    }
    if ((cleanupFlags & 4) != 0 && t2.d) t2.d(t2.p);
    rb->unk78 = -1;
    rb->unk80 = 0;
    rb->unk88 = 0;
    rb->unk90 = 0;
    rb->downloadParams = -1;
    rb->unkA8 = 0;
    rb->unkB0 = 0;
    rb->unk2B8 = 0;
    rb->unk2C0 = 0;
    rb->unk4C0 = 0;
    rb->unk4C8 = 0;
    rb->unk78 = source[0xF];
    rb->unk4C0 = source[0x98];
    rb->unk00 = off_141B00498;
    *out = (long long)rb;
    out[1] = (long long)bnet_DeleteObject_8bad0;
    return out;
}
