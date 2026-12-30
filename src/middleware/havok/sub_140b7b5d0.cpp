// name: hkpBroadPhaseBorderListener::addCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpBroadPhaseBorderListener; the class has there hkpBroadPhaseBorderListener::addCollisionPair there (same slot count); `this` is the subobject at that offset)
// sub_140b7b5d0: cloned from sub_1410dce10 (same instruction shape; address references re-pointed by shapeclone.py)
// sub_140b7b5d0: type-tag-3 dispatch on pair (a2[0], a2[1]) via vtable slot +0x40 (tail-jumps when second tag is 3)
#include "types/hkpBroadPhaseBorderListener.h"

namespace {
// Struct_140b7b5d0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_a2 {
    long long headA;                    // 00  src: GUESS (low)
    long long handleB;                    // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b5d0_a2) == 0x10, "Struct_140b7b5d0_a2 layout");
}

namespace {
// Struct_140b7b5d0_p: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_p {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char collidableOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b7b5d0_p) == 0x8, "Struct_140b7b5d0_p layout");
}

namespace {
// Struct_140b7b5d0_v3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b5d0_v3 {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    char collidableOffset;                         // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b7b5d0_v3) == 0x8, "Struct_140b7b5d0_v3 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b7b5d0(hkpBroadPhaseBorderListener* a1 /* src: LE_MAP */, Struct_140b7b5d0_a2* pairIn /* src: GUESS (medium) */) {
    Struct_140b7b5d0_v3* headA = (Struct_140b7b5d0_v3*)pairIn->headA;
    __int64 result;
    if (headA->handleType == 3) {
        Struct_140b7b5d0_p* p = (Struct_140b7b5d0_p*)pairIn->handleB;
        result = (__int64)p;
        if (p->handleType == 3)
            return result;
        char* rootA = (char*)headA + (signed char)headA->collidableOffset;
        char* obj = rootA + (signed char)rootA[0x20];
        char* arg = (char*)p + (signed char)p->collidableOffset;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    Struct_140b7b5d0_p* q = (Struct_140b7b5d0_p*)pairIn->handleB;
    if (q->handleType == 3) {
        char* rootB = (char*)q + (signed char)q->collidableOffset;
        char* obj2 = rootB + (signed char)rootB[0x20];
        char* targetArg = (char*)pairIn->headA;
        targetArg = targetArg + (signed char)targetArg[5];
        return (*(__int64 (**)(void*, void*))(*(char**)obj2 + 0x40))(obj2, targetArg);
    }
    return result;
}
