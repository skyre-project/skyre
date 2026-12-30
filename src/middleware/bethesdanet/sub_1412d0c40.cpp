// name: bnet::Callback::Clone_Text2048  // src: GUESS (confidence: medium) (Allocates and copy-constructs a bnet::Callback<FixedString<2048>, HttpResponseInfo> object)
// Allocates and copy-constructs a bnet::Callback<FixedString<2048>, HttpResponseInfo> object.
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412d0c40_rsi: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0c40_rsi {
    void* movedCallable;                        // 00  src: GUESS (low)
    void* callableDeleter;                        // 08  src: GUESS (medium)
    unsigned char callableStorage[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1412d0c40_rsi) == 0x18, "Struct_1412d0c40_rsi layout");
}

namespace {
// Struct_1412d0c40_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412d0c40_v2 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned char callable[0x70];          // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void* sub_1412d0c40(uint64_t* source /* src: GUESS (medium) */) {
    uint32_t state = 0;
    Struct_1412d0c40_v2* dest = (Struct_1412d0c40_v2*)g_bnet_ModDetails_dtor_pItem(0xCE0);
    dest->vtbl = vtbl_141ae1758;
    Struct_1412d0c40_rsi* rsi = (Struct_1412d0c40_rsi*)&dest->callable;

    {
        TempPtr v8_pair;
        TempPtr v10_pair;

        void* callable = (void*)source[1];
        void** movedPair;
        void* movedCallable;
        if (callable) {
            typedef void** (*CloneFn)(void*, TempPtr*, char*, uint64_t);
            CloneFn fn = *(CloneFn*)(*(char**)callable + 0x10);
            movedPair = fn(callable, &v10_pair, (char*)&rsi->callableStorage, 0x60);
            state = 1;
            movedCallable = *movedPair;
        } else {
            v8_pair.deleter = nullptr;
            movedPair = &v8_pair.obj;
            state = 2;
            movedCallable = nullptr;
        }

        rsi->movedCallable = movedCallable;
        rsi->callableDeleter = movedPair[1];
        movedPair[0] = nullptr;
        movedPair[1] = nullptr;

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

    dest->unk78 = 0xFFFFFFFFFFFFFFFFULL;
    dest->unk80 = 0;
    dest->unk88 = 0;
    dest->unk90 = 0;
    dest->unk98 = 0;
    dest->unkA0 = 0;
    _ReadWriteBarrier();
    dest->unk88 = dest->unk80;
    dest->unk8A0 = 0;
    dest->unk8A8 = 0xFFFFFFFFFFFFFFFFULL;
    dest->unk8B8 = 0;
    dest->unk8C0 = 0;
    dest->unkAC8 = 0;
    dest->unkAD0 = 0;
    dest->unkCD0 = 0;
    dest->unkCD8 = 0;
    _ReadWriteBarrier();
    dest->unk78 = source[0xF];
    dest->unkCD0 = source[0x19A];
    dest->vtbl = vtbl_141ae1778;
    return dest;
}
