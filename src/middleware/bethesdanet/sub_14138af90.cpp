// name: bnet::Callback::MakeResponseCallback_14138af90  // src: GUESS (confidence: medium) (Allocates 0xAB0-byte object, moves source sub-object via vfunc, initializes fields, returns via a1)
// Allocates 0xAB0-byte object, moves source sub-object via vfunc, initializes fields, returns via a1.
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_14138af90_b: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14138af90_b {
    unsigned char _pad_0[0x8];
    long long responseCallable;                    // 08  src: GUESS (low)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    int unk80;                          // 80
    unsigned char _pad_84[0x4];
    long long unk88;                    // 88
    long long unk90;                    // 90
    long long unk98;                    // 98
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7CF];
    long long unk878;                   // 878
    long long unk880;                   // 880
    long long unk888;                   // 888
    long long unk890;                   // 890
    long long unk898;                   // 898
    unsigned char unk8A0;               // 8A0
    unsigned char _pad_8A1[0x1FF];
    long long unkAA0;                   // AA0
    unsigned char unkAA8;               // AA8
    unsigned char _pad_AA9[0x7];
};
static_assert(sizeof(Struct_14138af90_b) == 0xAB0, "Struct_14138af90_b layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00400[];
extern "C" char DAT_141b00418[];
extern "C" void* bnet_DeleteObject_8bb10(void* p);  // 14138bb10

namespace {
struct Tmp {
    __int64 v;
    void (*del)(__int64);
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64* sub_14138af90(__int64* out /* src: GUESS (medium) */, __int64* source /* src: GUESS (medium) */) {
    __int64* obj = (__int64*)g_bnet_ModDetails_dtor_pItem(0xab0);
    *(void**)obj = bnet_detail_CallbackImpl_1_NotificationResponse_vftable;
    Struct_14138af90_b* b = (Struct_14138af90_b*)obj;
    Tmp t10, t12;
    __int64* responsePair;
    __int64 responseCallable;
    int di;
    void* o = (void*)source[1];
    if (o) {
        responsePair = (__int64*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)o + 0x10))(o, &t12, &b->callableStorage, 0x60, 0);
        di = 2;
        responseCallable = *responsePair;
    } else {
        t10.del = nullptr;
        responsePair = (__int64*)&t10;
        di = 4;
        responseCallable = 0;
    }
    b->responseCallable = responseCallable;
    b->callableDeleter = responsePair[1];
    responsePair[0] = 0;
    responsePair[1] = 0;
    if (di & 4) {
        di &= ~4;
        if (t10.del) t10.del(t10.v);
    }
    if ((di & 2) && t12.del) t12.del(t12.v);
    b->unk78 = -1;
    b->unk80 = -1;
    b->unk88 = 0;
    b->unk90 = 0;
    b->unk98 = 0;
    b->unkA0 = 0;
    b->unkA8 = 0;
    _ReadWriteBarrier();
    b->unk90 = b->unk88;
    b->unk878 = 0;
    b->unk880 = 0;
    b->unk888 = 0;
    b->unk890 = 0;
    b->unk898 = 0;
    b->unk8A0 = 0;
    _ReadWriteBarrier();
    b->unk888 = b->unk880;
    b->unkAA0 = 0;
    b->unkAA8 = 0;
    b->unk78 = source[0xF];
    b->unkAA0 = source[0x154];
    *(void**)obj = bnet_Callback_NotificationResponse_vftable;
    *out = (__int64)obj;
    out[1] = (__int64)bnet_DeleteObject_8bb10;
    return out;
}
