// name: bnet::MakeBoolCallback_141298a50  // src: GUESS (confidence: medium) (Builds a bnet Callback<bool,HttpResponseInfo> from a source callback object; returns a1)
// sub_141298a50: cloned from sub_1412a8920 (same instruction shape; address references re-pointed by shapeclone.py)
// Builds a bnet Callback<bool,HttpResponseInfo> from a source callback object; returns a1.
#include "global_names.h"  // global names

namespace {
// Struct_141298a50_rbx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_141298a50_rbx {
    char* vtbl;                        // 00  src: GUESS (medium)
    long long callable;                    // 08  src: GUESS (medium)
    long long destroyFn;                    // 10  src: GUESS (medium)
    unsigned char inlineStorage[0x60];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    long long unk78;                    // 78
    unsigned char _pad_80[0x8];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char _pad_98[0x8];
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x207];
    long long unk2B0;                   // 2B0
    unsigned char unk2B8;               // 2B8
    unsigned char _pad_2B9[0x1FF];
    long long unk4B8;                   // 4B8
    unsigned char unk4C0;               // 4C0
    unsigned char _pad_4C1[0x7];
};
static_assert(sizeof(Struct_141298a50_rbx) == 0x4C8, "Struct_141298a50_rbx layout");
}
extern "C" void* (*DAT_143356368)(unsigned long long);
extern "C" char DAT_141ad4908[];
extern "C" char DAT_141ad4928[];
extern "C" void bnet_DeleteObject_99090(void* p);  // 141299090

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_141298a50(long long* out /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    struct Slot {
        long long a;
        void (*fn)(long long);
    };
    Slot t10;
    Slot t12;
    int cleanupFlags;
    long long* movedPair;
    long long savedValue;
    Struct_141298a50_rbx* rbx = (Struct_141298a50_rbx*)g_bnet_ModDetails_dtor_pItem(0x4C8);
    rbx->vtbl = bnet_detail_CallbackImpl_1_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
    if (source[1]) {
        void* r = (*(void* (**)(void*, void*, void*, unsigned, int))(*(char**)source[1] + 0x10))(
            (void*)source[1], &t12, &rbx->inlineStorage, 0x60, 0);
        movedPair = (long long*)r;
        cleanupFlags = 2;
        savedValue = *movedPair;
    } else {
        t10.fn = 0;
        movedPair = &t10.a;
        cleanupFlags = 4;
        savedValue = 0;
    }
    rbx->callable = savedValue;
    rbx->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if (cleanupFlags & 4) {
        cleanupFlags &= ~4;
        if (t10.fn)
            t10.fn(t10.a);
    }
    if ((cleanupFlags & 2) && t12.fn)
        t12.fn(t12.a);
    rbx->unk78 = -1;
    rbx->unk88 = 0;
    rbx->unk90 = -1;
    rbx->unkA0 = 0;
    rbx->unkA8 = 0;
    rbx->unk2B0 = 0;
    rbx->unk2B8 = 0;
    rbx->unk4B8 = 0;
    rbx->unk4C0 = 0;
    rbx->unk78 = source[0xF];
    rbx->unk4B8 = source[0x97];
    rbx->vtbl = bnet_Callback_bnet_std_void_t_bnet_HttpResponseInfo_vftable;
    out[0] = (long long)rbx;
    out[1] = (long long)bnet_DeleteObject_99090;
    return out;
}
