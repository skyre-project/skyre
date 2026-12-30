// name: bnet::Telemetry::MakeFlushCallback  // src: GUESS (confidence: medium) (Allocates and initializes a 0x508-byte object, copies state from a1, and returns a2 filled with {obj, thunk})
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a 0x508-byte object, copies state from a1, and returns a2 filled with {obj, thunk}.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_14130ddf0_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14130ddf0_b {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char _pad_A0[0x28];
    long long unkC8;                    // C8
    long long unkD0;                    // D0
    unsigned char _pad_D8[0x8];
    long long unkE0;  // E0
    unsigned char _pad_E8[0x208];
    long long unk2F0;  // 2F0
    unsigned char _pad_2F8[0x200];
    long long unk4F8;  // 4F8
};
static_assert(sizeof(Struct_14130ddf0_b) == 0x500, "Struct_14130ddf0_b layout");
}

extern "C" char DAT_141ae9218[];
extern "C" char DAT_141ae9230[];
extern "C" void* (*DAT_143356368)(unsigned);
extern "C" void* bnet_DeleteObject_0b6e0(void* p);  // 14130b6e0

namespace {
struct Tmp {
    long long a;
    long long fn;
};
}

extern "C" long long* sub_14130ddf0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Tmp t1;
    Tmp t2;
    Struct_14130ddf0_b* b = (Struct_14130ddf0_b*)g_bnet_ModDetails_dtor_pItem(0x508);
    b->vtbl = bnet_detail_CallbackImpl_1_FixedString_40_vftable;
    long long* movedPair;
    int cleanupFlags;
    long long unk08;
    long long callable = source[1];
    if (callable) {
        movedPair = (long long*)(*(void* (**)(void*, void*, void*, unsigned, int))(*(char**)callable + 0x10))((void*)callable, &t2, &b->inlineStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        t1.fn = 0;
        movedPair = (long long*)&t1;
        cleanupFlags = 8;
        unk08 = 0;
    }
    b->callable = unk08;
    b->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 8) {
        cleanupFlags &= ~8;
        if (t1.fn)
            ((void (*)(long long))t1.fn)(t1.a);
    }
    if ((cleanupFlags & 4) && t2.fn)
        ((void (*)(long long))t2.fn)(t2.a);
    b->unk78 = -1LL;
    b->unk80 = 0;
    b->unk88 = 0;
    b->unk90 = 0;
    b->unk98 = 0;
    ((char*)b)[0xa0] = 0;
    b->unk88 = b->unk80;
    b->unkC8 = 0;
    b->unkD0 = -1LL;
    b->unkE0 = 0;
    ((char*)b)[0xe8] = 0;
    b->unk2F0 = 0;
    ((char*)b)[0x2f8] = 0;
    b->unk4F8 = 0;
    ((char*)b)[0x500] = 0;
    b->unk78 = source[0xF];
    b->unk4F8 = source[0x9F];
    b->vtbl = bnet_Callback_FixedString_40_vftable;
    *(char**)out = (char*)b;
    out[1] = (long long)bnet_DeleteObject_0b6e0;
    return out;
}
