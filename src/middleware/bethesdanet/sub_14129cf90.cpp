// name: bnet::MakeCallbackImpl_14129cf90  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
// Builds a 0x4D0-byte GetCuratedList callback object from a2, writes {obj, sub_14129d590} into a1.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129cf90_v4: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129cf90_v4 {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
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
static_assert(sizeof(Struct_14129cf90_v4) == 0x4D0, "Struct_14129cf90_v4 layout");
}

struct Pair {
    long long a;
    void (*b)(long long);
};

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141ad5738[];
extern "C" char vtbl_141ad5758[];
extern "C" void* bnet_DeleteObject_9d590(void* holder);  // 14129d590

extern "C" long long* sub_14129cf90(long long* out /* src: GUESS (medium) */, unsigned long long* source /* src: GUESS (medium) */) {
    Pair p1, p2;
    Struct_14129cf90_v4* newCallback = (Struct_14129cf90_v4*)g_bnet_ModDetails_dtor_pItem(0x4d0);
    newCallback->vtbl = vtbl_141ad5738;
    unsigned char flags;
    long long* movedPair;
    long long unk08;
    void* callable = (void*)source[1];
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)callable + 0x10))(callable, &p2, &newCallback->inlineStorage, 0x60, 0);
        flags = 2;
        unk08 = *movedPair;
    } else {
        p1.b = 0;
        movedPair = (long long*)&p1;
        flags = 4;
        unk08 = 0;
    }
    newCallback->callable = unk08;
    newCallback->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (flags & 4) {
        flags &= ~4u;
        if (p1.b)
            p1.b(p1.a);
    }
    if ((flags & 2) && p2.b)
        p2.b(p2.a);
    newCallback->unk78 = -1;
    newCallback->unk80 = 0;
    newCallback->unk88 = 0;
    newCallback->unk90 = 0;
    newCallback->unk98 = -1;
    newCallback->unkA8 = 0;
    newCallback->unkB0 = 0;
    newCallback->unk2B8 = 0;
    newCallback->unk2C0 = 0;
    newCallback->unk4C0 = 0;
    newCallback->unk4C8 = 0;
    newCallback->unk78 = source[0xF];
    newCallback->unk4C0 = source[0x98];
    newCallback->vtbl = vtbl_141ad5758;
    out[0] = (long long)newCallback;
    out[1] = (long long)bnet_DeleteObject_9d590;
    return out;
}
