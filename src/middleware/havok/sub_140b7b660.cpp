// name: hkpBroadPhaseBorderListener::removeCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpBroadPhaseBorderListener; the class has there hkpBroadPhaseBorderListener::removeCollisionPair there (same slot count); `this` is the subobject at that offset)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b7b660: type-3 dispatch on a2[0]/a2[1]; virtual call at vtbl+0x50, tail-jumped on the second path.
#include "types/hkpBroadPhaseBorderListener.h"
#include <windows.h>

namespace {
// Struct_140b7b660_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b660_v5 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140b7b660_v5) == 0x21, "Struct_140b7b660_v5 layout");
}

namespace {
// Struct_140b7b660_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b660_v7 {
    unsigned char _pad_0[0x20];
    signed char unk20;  // 20
};
static_assert(sizeof(Struct_140b7b660_v7) == 0x21, "Struct_140b7b660_v7 layout");
}

namespace {
// Struct_140b7b660_r: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b660_r {
    unsigned char _pad_0[0x4];
    unsigned char unk04;  // 04
};
static_assert(sizeof(Struct_140b7b660_r) == 0x5, "Struct_140b7b660_r layout");
}

namespace {
// Struct_140b7b660_v3: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b660_v3 {
    unsigned char _pad_0[0x4];
    unsigned char unk04;                // 04
    signed char unk05;                  // 05
};
static_assert(sizeof(Struct_140b7b660_v3) == 0x6, "Struct_140b7b660_v3 layout");
}

namespace {
// Struct_140b7b660_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b660_v6 {
    unsigned char _pad_0[0x4];
    unsigned char unk04;                // 04
    signed char unk05;                  // 05
};
static_assert(sizeof(Struct_140b7b660_v6) == 0x6, "Struct_140b7b660_v6 layout");
}

namespace {
// Struct_140b7b660_a2_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7b660_a2::unk08; class not known)
struct Struct_140b7b660_a2_unk08 {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140b7b660_a2_unk08) == 0x6, "Struct_140b7b660_a2_unk08 layout");
}

namespace {
// Struct_140b7b660_a2_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_140b7b660_a2::unk00; class not known)
struct Struct_140b7b660_a2_unk00 {
    unsigned char _pad_0[0x5];
    signed char unk05;  // 05
};
static_assert(sizeof(Struct_140b7b660_a2_unk00) == 0x6, "Struct_140b7b660_a2_unk00 layout");
}

namespace {
// Struct_140b7b660_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b660_a2 {
    Struct_140b7b660_a2_unk00* unk00;   // 00
    Struct_140b7b660_a2_unk08* unk08;   // 08
};
static_assert(sizeof(Struct_140b7b660_a2) == 0x10, "Struct_140b7b660_a2 layout");
}

extern "C" __int64 sub_140b7b660(hkpBroadPhaseBorderListener* self /* src: LE_MAP */, Struct_140b7b660_a2* pair) {
    Struct_140b7b660_v3* unk00 = (Struct_140b7b660_v3*)pair->unk00;
    __int64 result = 0;
    if (unk00->unk04 == 3) {
        Struct_140b7b660_r* r = (Struct_140b7b660_r*)pair->unk08;
        if (r->unk04 == 3)
            return (__int64)r;
        Struct_140b7b660_v5* collidableA = (Struct_140b7b660_v5*)((char*)unk00 + unk00->unk05);
        char* obj = (char*)collidableA + collidableA->unk20;
        char* arg = (char*)pair->unk08 + pair->unk08->unk05;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x50))(obj, arg);
    }
    Struct_140b7b660_v6* unk08 = (Struct_140b7b660_v6*)pair->unk08;
    if (unk08->unk04 == 3) {
        Struct_140b7b660_v7* collidableB = (Struct_140b7b660_v7*)((char*)unk08 + unk08->unk05);
        char* obj = (char*)collidableB + collidableB->unk20;
        char* arg = (char*)pair->unk00 + pair->unk00->unk05;
        return (*(__int64 (**)(void*, void*))(*(char**)obj + 0x50))(obj, arg);
    }
    return result;
}
