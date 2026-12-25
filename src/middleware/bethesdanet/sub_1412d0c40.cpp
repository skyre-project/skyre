// name: bnet::Callback::Clone_Text2048  // src: GUESS (confidence: medium) (Allocates and copy-constructs a bnet::Callback<FixedString<2048>, HttpResponseInfo> object)
// Allocates and copy-constructs a bnet::Callback<FixedString<2048>, HttpResponseInfo> object.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d0c40_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0c40_rsi {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1412d0c40_rsi) == 0x18, "Struct_1412d0c40_rsi layout");
}

namespace {
// Struct_1412d0c40_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0c40_v2 {
    void* unk00;                        // 00
    unsigned char unk08[0x70];          // 08  src: SHAPE (embedded object: address only)
    unsigned long long unk78;           // 78
    unsigned long long unk80;           // 80
    unsigned long long unk88;           // 88
    unsigned long long unk90;           // 90
    unsigned long long unk98;           // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7FF];
    unsigned long long unk8A0;          // 8A0
    unsigned long long unk8A8;          // 8A8
    unsigned char _pad_8B0[0x8];
    unsigned long long unk8B8;          // 8B8
    unsigned char unk8C0;               // 8C0
    unsigned char _pad_8C1[0x207];
    unsigned long long unkAC8;          // AC8
    unsigned char unkAD0;               // AD0
    unsigned char _pad_AD1[0x1FF];
    unsigned long long unkCD0;          // CD0
    unsigned char unkCD8;               // CD8
    unsigned char _pad_CD9[0x7];
};
static_assert(sizeof(Struct_1412d0c40_v2) == 0xCE0, "Struct_1412d0c40_v2 layout");
}

extern "C" void* (*DAT_143356368)(uint64_t);
extern "C" char vtbl_141ae1758[];
extern "C" char vtbl_141ae1778[];

namespace {
struct TempPtr {
    void* obj;
    void (*deleter)(void*);
    ~TempPtr() {
        if (deleter)
            deleter(obj);
    }
};
}

extern "C" void* sub_1412d0c40(uint64_t* a1) {
    uint32_t state = 0;
    Struct_1412d0c40_v2* v2 = (Struct_1412d0c40_v2*)g_bnet_ModDetails_dtor_pItem(0xCE0);
    v2->unk00 = vtbl_141ae1758;
    Struct_1412d0c40_rsi* rsi = (Struct_1412d0c40_rsi*)&v2->unk08;

    {
        TempPtr v8_pair;
        TempPtr v10_pair;

        void* v3 = (void*)a1[1];
        void** v4;
        void* v6;
        if (v3) {
            typedef void** (*CloneFn)(void*, TempPtr*, char*, uint64_t);
            CloneFn fn = *(CloneFn*)(*(char**)v3 + 0x10);
            v4 = fn(v3, &v10_pair, (char*)&rsi->unk10, 0x60);
            state = 1;
            v6 = *v4;
        } else {
            v8_pair.deleter = nullptr;
            v4 = &v8_pair.obj;
            state = 2;
            v6 = nullptr;
        }

        rsi->unk00 = v6;
        rsi->unk08 = v4[1];
        v4[0] = nullptr;
        v4[1] = nullptr;

        if (state & 2) {
            state &= ~2u;
            if (v8_pair.deleter)
                v8_pair.deleter(v8_pair.obj);
        }
        v8_pair.deleter = nullptr;

        if (!(state & 1)) {
            v10_pair.deleter = nullptr;
        }
    }

    v2->unk78 = 0xFFFFFFFFFFFFFFFFULL;
    v2->unk80 = 0;
    v2->unk88 = 0;
    v2->unk90 = 0;
    v2->unk98 = 0;
    v2->unkA0 = 0;
    _ReadWriteBarrier();
    v2->unk88 = v2->unk80;
    v2->unk8A0 = 0;
    v2->unk8A8 = 0xFFFFFFFFFFFFFFFFULL;
    v2->unk8B8 = 0;
    v2->unk8C0 = 0;
    v2->unkAC8 = 0;
    v2->unkAD0 = 0;
    v2->unkCD0 = 0;
    v2->unkCD8 = 0;
    _ReadWriteBarrier();
    v2->unk78 = a1[0xF];
    v2->unkCD0 = a1[0x19A];
    v2->unk00 = vtbl_141ae1778;
    return v2;
}
