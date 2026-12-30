// name: bnet::Callback::MakeResponseCallback_141393fc0  // src: GUESS (confidence: medium) (Builds a 0xAB0-byte object from a1 (allocates, copies source pair, resets fields), writes vtable and {obj, bnet::DeleteObject_14138bb10} into a2)
// Builds a 0xAB0-byte object from a1 (allocates, copies source pair, resets fields), writes vtable and {obj, sub_14138bb10} into a2.
#include "global_names.h"  // global names

namespace {
// Struct_141393fc0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141393fc0_obj {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (low)
    long long callableDeleter;                    // 10  src: GUESS (medium)
    unsigned char callableStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141393fc0(long long* source /* src: GUESS (medium) */, long long* out /* src: GUESS (medium) */) {
    struct Pair {
        long long a;
        void (*f)(long long);
    };
    Pair fallbackPair;
    Pair callResult;
    long long* pairPointer;
    unsigned char cleanupFlags;
    long long savedCallable;
    Struct_141393fc0_obj* obj = (Struct_141393fc0_obj*)g_bnet_ModDetails_dtor_pItem(0xAB0);
    obj->vtbl = bnet_detail_CallbackImpl_1_NotificationResponse_vftable;
    void* src = (void*)source[1];
    if (src) {
        pairPointer = (long long*)(*(void* (**)(void*, void*, void*, int, int))(*(char**)src + 0x10))(src, &callResult, &obj->callableStorage, 0x60, 0);
        cleanupFlags = 4;
        savedCallable = *pairPointer;
    } else {
        fallbackPair.f = 0;
        pairPointer = &fallbackPair.a;
        cleanupFlags = 8;
        savedCallable = 0;
    }
    obj->callable = savedCallable;
    obj->callableDeleter = pairPointer[1];
    pairPointer[0] = 0;
    pairPointer[1] = 0;
    if ((cleanupFlags & 8) != 0) {
        cleanupFlags &= ~8u;
        if (fallbackPair.f)
            fallbackPair.f(fallbackPair.a);
    }
    if ((cleanupFlags & 4) != 0 && callResult.f)
        callResult.f(callResult.a);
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
    *(volatile long long*)&obj->unk78 = source[0xF];
    *(volatile long long*)&obj->unkAA0 = source[0x154];
    obj->vtbl = bnet_Callback_NotificationResponse_vftable;
    out[0] = (long long)obj;
    out[1] = (long long)(void*)bnet_DeleteObject_8bb10;
    return out;
}
