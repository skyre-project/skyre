// name: hkpBroadPhaseBorderListener::addCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpBroadPhaseBorderListener; the class has there hkpBroadPhaseBorderListener::addCollisionPair there (same slot count); `this` is the subobject at that offset)
// sub_140b7b5d0: cloned from sub_1410dce10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140b7b5d0: type-tag-3 dispatch on pair (a2[0], a2[1]) via vtable slot +0x40 (tail-jumps when second tag is 3)
#include "types/hkpBroadPhaseBorderListener.h"

namespace {
// Struct_140b7b5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140b7b5d0_a2) == 0x10, "Struct_140b7b5d0_a2 layout");
}

namespace {
// Struct_140b7b5d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_p {
    unsigned char _pad_0[0x4];
    char unk04;                         // 04
    char unk05;                         // 05
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b7b5d0_p) == 0x8, "Struct_140b7b5d0_p layout");
}

namespace {
// Struct_140b7b5d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_v3 {
    unsigned char _pad_0[0x4];
    char unk04;                         // 04
    char unk05;                         // 05
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b7b5d0_v3) == 0x8, "Struct_140b7b5d0_v3 layout");
}
extern "C" __int64 sub_140b7b5d0(hkpBroadPhaseBorderListener* a1 /* src: LE_MAP */, Struct_140b7b5d0_a2* a2) {
    Struct_140b7b5d0_v3* v3 = (Struct_140b7b5d0_v3*)a2->unk00;
    __int64 result;
    if (v3->unk04 == 3) {
        Struct_140b7b5d0_p* p = (Struct_140b7b5d0_p*)a2->unk08;
        result = (__int64)p;
        if (p->unk04 == 3)
            return result;
        char* v5 = (char*)v3 + (signed char)v3->unk05;
        char* obj = v5 + (signed char)v5[0x20];
        char* arg = (char*)p + (signed char)p->unk05;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    Struct_140b7b5d0_p* q = (Struct_140b7b5d0_p*)a2->unk08;
    if (q->unk04 == 3) {
        char* v7a = (char*)q + (signed char)q->unk05;
        char* obj2 = v7a + (signed char)v7a[0x20];
        char* arg2 = (char*)a2->unk00;
        arg2 = arg2 + (signed char)arg2[5];
        return (*(__int64 (**)(void*, void*))(*(char**)obj2 + 0x40))(obj2, arg2);
    }
    return result;
}
