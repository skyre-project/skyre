// name: bnet::MakeUpgradeCallback_1413a93a0  // src: GUESS (confidence: medium) (Allocates and initializes a 0xCB0-byte object from a1 (with a temp std::function-like handoff), stores it and a bnet::DeleteObject_1413a6b10 pair into a2)
// locals: src: GUESS (confidence: medium) (named from their use)
// Allocates and initializes a 0xCB0-byte object from a1 (with a temp std::function-like handoff), stores it and a sub_1413a6b10 pair into a2.
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1413a93a0_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1413a93a0_self {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7CF];
    long long unk870;                   // 870
    long long unk878;                   // 878
    unsigned char _pad_880[0x8];
    long long unk888;                   // 888
    unsigned char unk890;               // 890
    unsigned char _pad_891[0x207];
    long long unkA98;                   // A98
    unsigned char unkAA0;               // AA0
    unsigned char _pad_AA1[0x1FF];
    long long unkCA0;                   // CA0
    unsigned char unkCA8;               // CA8
    unsigned char _pad_CA9[0x7];
};
static_assert(sizeof(Struct_1413a93a0_self) == 0xCB0, "Struct_1413a93a0_self layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b03460[];
extern "C" char DAT_141b03478[];
extern "C" void* bnet_DeleteObject_a6b10(void* callback);  // 1413a6b10

namespace {
typedef long long* (*VCall)(void*, long long*, void*, int, int);

struct Tmp {
    long long a;
    void (*b)(long long);
    ~Tmp() {}
};
}

extern "C" long long* sub_1413a93a0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    Tmp t10;
    Tmp t12;
    unsigned cleanupFlags;
    long long* movedPair;
    long long unk08;

    Struct_1413a93a0_self* self = (Struct_1413a93a0_self*)g_bnet_ModDetails_dtor_pItem(0xCB0);
    self->vtbl = bnet_detail_CallbackImpl_1_SessionUpgradeResult_vftable;

    if (source[1]) {
        void* obj = (void*)source[1];
        movedPair = ((VCall)(*(void***)obj)[2])(obj, (long long*)&t12, &self->callableStorage, 0x60, 0);
        cleanupFlags = 4;
        unk08 = *movedPair;
    } else {
        t10.b = nullptr;
        movedPair = (long long*)&t10;
        cleanupFlags = 8;
        unk08 = 0;
    }

    self->callable = unk08;
    self->callableDeleter = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;

    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (t10.b)
            t10.b(t10.a);
    }
    if ((cleanupFlags & 4) != 0 && t12.b)
        t12.b(t12.a);

    self->unk78 = -1;
    self->unk80 = 0;
    self->unk88 = 0;
    self->unk90 = 0;
    self->unk98 = 0;
    self->unkA0 = 0;
    self->unk88 = self->unk80;
    self->unk870 = 0;
    self->unk878 = -1;
    self->unk888 = 0;
    self->unk890 = 0;
    self->unkA98 = 0;
    self->unkAA0 = 0;
    self->unkCA0 = 0;
    self->unkCA8 = 0;
    self->unk78 = source[0xF];
    self->unkCA0 = source[0x194];
    self->vtbl = bnet_Callback_SessionUpgradeResult_vftable;

    *out = (long long)self;
    out[1] = (long long)bnet_DeleteObject_a6b10;
    return out;
}
