// name: bnet::Callback::MakeResponseCallback_141393fc0  // src: GUESS (confidence: medium) (Builds a 0xAB0-byte object from a1 (allocates, copies source pair, resets fields), writes vtable and {obj, bnet::DeleteObject_14138bb10} into a2)
// Builds a 0xAB0-byte object from a1 (allocates, copies source pair, resets fields), writes vtable and {obj, sub_14138bb10} into a2.
#include "global_names.h"  // global names

namespace {
// Struct_141393fc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393fc0_obj {
    void* unk00;                        // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18[0x60];          // 18  src: SHAPE (embedded object: address only)
    unsigned char unk78[0x8];           // 78  src: SHAPE (embedded object: address only)
    unsigned char unk80[0x8];           // 80  src: SHAPE (embedded object: address only)
    unsigned char unk88[0x8];           // 88  src: SHAPE (embedded object: address only)
    unsigned char unk90[0x8];           // 90  src: SHAPE (embedded object: address only)
    unsigned char unk98[0x8];           // 98  src: SHAPE (embedded object: address only)
    unsigned char unkA0[0x8];           // A0  src: SHAPE (embedded object: address only)
    unsigned char unkA8[0x7D0];         // A8  src: SHAPE (embedded object: address only)
    unsigned char unk878[0x8];          // 878  src: SHAPE (embedded object: address only)
    unsigned char unk880[0x8];          // 880  src: SHAPE (embedded object: address only)
    unsigned char unk888[0x8];          // 888  src: SHAPE (embedded object: address only)
    unsigned char unk890[0x8];          // 890  src: SHAPE (embedded object: address only)
    unsigned char unk898[0x8];          // 898  src: SHAPE (embedded object: address only)
    unsigned char unk8A0[0x200];        // 8A0  src: SHAPE (embedded object: address only)
    unsigned char unkAA0[0x8];          // AA0  src: SHAPE (embedded object: address only)
    unsigned char unkAA8[0x8];          // AA8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_141393fc0_obj) == 0xAB0, "Struct_141393fc0_obj layout");
}
extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char DAT_141b00400[];
extern "C" char DAT_141b00418[];
extern "C" void* bnet_DeleteObject_8bb10(void* p);  // 14138bb10

extern "C" long long* sub_141393fc0(long long* a1, long long* a2) {
    struct Pair {
        long long a;
        void (*f)(long long);
    };
    Pair p1;
    Pair p2;
    long long* v6;
    unsigned char v7;
    long long v8;
    Struct_141393fc0_obj* obj = (Struct_141393fc0_obj*)g_bnet_ModDetails_dtor_pItem(0xAB0);
    obj->unk00 = bnet_detail_CallbackImpl_1_NotificationResponse_vftable;
    void* src = (void*)a1[1];
    if (src) {
        v6 = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)src + 0x10))(src, &p2, &obj->unk18, 0x60, 0);
        v7 = 4;
        v8 = *v6;
    } else {
        p1.f = 0;
        v6 = &p1.a;
        v7 = 8;
        v8 = 0;
    }
    obj->unk08 = v8;
    obj->unk10 = v6[1];
    v6[0] = 0;
    v6[1] = 0;
    if ((v7 & 8) != 0) {
        v7 &= ~8u;
        if (p1.f)
            p1.f(p1.a);
    }
    if ((v7 & 4) != 0 && p2.f)
        p2.f(p2.a);
    *(volatile long long*)&obj->unk78 = -1;
    *(volatile int*)&obj->unk80 = -1;
    *(volatile long long*)&obj->unk88 = 0;
    *(volatile long long*)&obj->unk90 = 0;
    *(volatile long long*)&obj->unk98 = 0;
    *(volatile long long*)&obj->unkA0 = 0;
    *(volatile unsigned char*)&obj->unkA8 = 0;
    *(volatile long long*)&obj->unk90 = *(volatile long long*)&obj->unk88;
    *(volatile long long*)&obj->unk878 = 0;
    *(volatile long long*)&obj->unk880 = 0;
    *(volatile long long*)&obj->unk888 = 0;
    *(volatile long long*)&obj->unk890 = 0;
    *(volatile long long*)&obj->unk898 = 0;
    *(volatile unsigned char*)&obj->unk8A0 = 0;
    *(volatile long long*)&obj->unk888 = *(volatile long long*)&obj->unk880;
    *(volatile long long*)&obj->unkAA0 = 0;
    *(volatile unsigned char*)&obj->unkAA8 = 0;
    *(volatile long long*)&obj->unk78 = a1[0xF];
    *(volatile long long*)&obj->unkAA0 = a1[0x154];
    obj->unk00 = bnet_Callback_NotificationResponse_vftable;
    a2[0] = (long long)obj;
    a2[1] = (long long)(void*)bnet_DeleteObject_8bb10;
    return a2;
}
