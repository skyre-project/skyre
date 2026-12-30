// name: bnet::Callback::CopyToHeap_Direct_14129da60  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function and an empty answer)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14129da60: cloned from sub_1412d0ed0 (same instruction shape; address references re-pointed by shapeclone.py)
// Constructs bnet CallbackImpl<1,UniquePtr<MultipartUploadSession>,HttpResponseInfo> (0x4D0 bytes) and fills its fields.
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14129da60_v2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14129da60_v2 {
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
static_assert(sizeof(Struct_14129da60_v2) == 0x4D0, "Struct_14129da60_v2 layout");
}

extern "C" void* (*DAT_143356368)(unsigned int);
extern "C" char vtbl_141ad5738[];
extern "C" char vtbl_141ad5758[];

namespace {
struct Holder {
    __int64 val;
    void(__fastcall* fn)(__int64);
};
typedef Holder*(__fastcall* CallHolderFn)(void*, void*, void*, unsigned int);
}

extern "C" __int64 sub_14129da60(__int64* source /* src: GUESS (medium) */) {
    Holder h8;
    Holder h10;
    unsigned char cleanupFlags;
    Holder* holder;
    __int64 value;

    Struct_14129da60_v2* result = (Struct_14129da60_v2*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    result->vtbl = vtbl_141ad5738;
    __int64 callable = source[1];
    if (callable) {
        CallHolderFn f = *(CallHolderFn*)(*(char**)callable + 0x10);
        holder = f((void*)callable, &h10, &result->inlineStorage, 0x60);
        cleanupFlags = 1;
        value = holder->val;
    } else {
        h8.fn = 0;
        holder = &h8;
        cleanupFlags = 2;
        value = 0;
    }
    result->callable = value;
    result->destroyFn = ((__int64*)holder)[1];
    ((__int64*)holder)[0] = 0;
    ((__int64*)holder)[1] = 0;
    if ((cleanupFlags & 2) != 0) {
        cleanupFlags &= ~2u;
        if (h8.fn)
            h8.fn(h8.val);
    }
    if ((cleanupFlags & 1) != 0 && h10.fn)
        h10.fn(h10.val);
    result->unk78 = -1;
    result->unk80 = 0;
    result->unk88 = 0;
    result->unk90 = 0;
    result->unk98 = -1;
    result->unkA8 = 0;
    result->unkB0 = 0;
    result->unk2B8 = 0;
    result->unk2C0 = 0;
    result->unk4C0 = 0;
    result->unk4C8 = 0;
    result->unk78 = source[0xF];
    result->unk4C0 = source[0x98];
    result->vtbl = vtbl_141ad5758;
    return (__int64)result;
}
