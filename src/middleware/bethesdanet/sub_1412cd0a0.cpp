// name: bnet::MakeCallbackImpl_1412cd0a0  // src: GUESS (confidence: medium) (allocates 0x4D0 bytes and makes a callback with a copy of the function)
// locals: src: GUESS (confidence: medium) (named from their use)
#include <windows.h>
#include "global_names.h"  // global names

namespace {
// Struct_1412cd0a0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1412cd0a0_obj {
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
static_assert(sizeof(Struct_1412cd0a0_obj) == 0x4D0, "Struct_1412cd0a0_obj layout");
}

extern "C" char DAT_141ae0ce8[];
extern "C" char DAT_141ae0d08[];
extern "C" void* bnet_DeleteObject_cd390(void* self);  // 1412cd390
extern "C" void* (*DAT_143356368)(unsigned long long);

namespace {
struct Slot {
    long long val;
    void (*fn)(long long);
};
typedef long long* (*VCall)(void*, void*, void*, unsigned, int);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long* sub_1412cd0a0(long long* dest /* src: GUESS (medium) */, long long* source /* src: GUESS (medium) */) {
    Slot s1;
    Slot s2;
    Struct_1412cd0a0_obj* obj = (Struct_1412cd0a0_obj*)g_bnet_ModDetails_dtor_pItem(0x4D0);
    obj->vtbl = bnet_detail_CallbackImpl_1_bnet_UniquePtr_bnet_Mods_ListCategoriesResponse_bnet_HttpResponseInfo_vftable;
    long long callable = source[1];
    long long* movedPair;
    unsigned char cleanupFlags;
    long long unk08;
    if (callable) {
        char* callablePtr = (char*)callable;
        movedPair = (*(VCall*)(*(char**)callablePtr + 0x10))(callablePtr, &s2, &obj->inlineStorage, 0x60, 0);
        cleanupFlags = 2;
        unk08 = *movedPair;
    } else {
        s1.fn = 0;
        movedPair = (long long*)&s1;
        cleanupFlags = 4;
        unk08 = 0;
    }
    obj->callable = unk08;
    obj->destroyFn = movedPair[1];
    movedPair[0] = 0;
    movedPair[1] = 0;
    if ((cleanupFlags & 4) != 0) {
        cleanupFlags &= ~4u;
        if (s1.fn) s1.fn(s1.val);
    }
    if ((cleanupFlags & 2) != 0 && s2.fn) s2.fn(s2.val);
    obj->unk78 = -1;
    obj->unk80 = 0;
    obj->unk88 = 0;
    obj->unk90 = 0;
    obj->unk98 = -1;
    obj->unkA8 = 0;
    obj->unkB0 = 0;
    obj->unk2B8 = 0;
    obj->unk2C0 = 0;
    obj->unk4C0 = 0;
    obj->unk4C8 = 0;
    obj->unk78 = source[0xF];
    obj->unk4C0 = source[0x98];
    obj->vtbl = bnet_Callback_bnet_UniquePtr_bnet_Mods_ListCategoriesResponse_bnet_HttpResponseInfo_vftable;
    *dest = (long long)obj;
    dest[1] = (long long)bnet_DeleteObject_cd390;
    return dest;
}
