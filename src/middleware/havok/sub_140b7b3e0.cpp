// name: hkpPhantomBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpPhantomBroadPhaseListener; the class has there hkpPhantomBroadPhaseListener::removeCollisionPair there (same slot count); `this` is the subobject at that offset)
// Dispatch vtbl+0x50 on two relatively-addressed objects from a2[0]/a2[1]; second call is a tail jump.
#include "types/hkpPhantomBroadPhaseListener.h"

namespace {
// Struct_140b7b3e0_rax: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7b3e0_rax {
    unsigned char _pad_0[0x20];
    signed char ownerOffset;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b3e0_rax) == 0x21, "Struct_140b7b3e0_rax layout");
}

namespace {
// Struct_140b7b3e0_r8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b7b3e0_r8 {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b3e0_r8) == 0x6, "Struct_140b7b3e0_r8 layout");
}

namespace {
// Struct_140b7b3e0_rcx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b7b3e0_rcx {
    unsigned char _pad_0[0x5];
    signed char collidableOffset;  // 05  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b3e0_rcx) == 0x6, "Struct_140b7b3e0_rcx layout");
}

namespace {
// Struct_140b7b3e0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b3e0_a2 {
    void* handleA;                        // 00  src: GUESS (medium)
    void* rightRec;                        // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140b7b3e0_a2) == 0x10, "Struct_140b7b3e0_a2 layout");
}

namespace {
// Struct_140b7b3e0_v5: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b3e0_v5 {
    unsigned char _pad_0[0x4];
    char handleType;                         // 04  src: GUESS (medium)
    signed char collidableOffset;                  // 05  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b7b3e0_v5) == 0x8, "Struct_140b7b3e0_v5 layout");
}
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140b7b3e0(hkpPhantomBroadPhaseListener* a1 /* src: LE_MAP */, Struct_140b7b3e0_a2* pairIn /* src: GUESS (medium) */) {
    Struct_140b7b3e0_rcx* rcx = (Struct_140b7b3e0_rcx*)pairIn->handleA;
    __int64 result;
    if (((char*)rcx)[4] == 2) {
        Struct_140b7b3e0_rax* rax = (Struct_140b7b3e0_rax*)((char*)rcx + rcx->collidableOffset);
        char* obj = (char*)rax + rax->ownerOffset;
        Struct_140b7b3e0_r8* r8 = (Struct_140b7b3e0_r8*)pairIn->rightRec;
        char* arg = (char*)r8 + r8->collidableOffset;
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x50))(obj, arg);
    }
    Struct_140b7b3e0_v5* rightRec = (Struct_140b7b3e0_v5*)pairIn->rightRec;
    if (rightRec->handleType == 2) {
        Struct_140b7b3e0_rax* rax = (Struct_140b7b3e0_rax*)((char*)rightRec + rightRec->collidableOffset);
        char* obj = (char*)rax + rax->ownerOffset;
        Struct_140b7b3e0_r8* r8 = (Struct_140b7b3e0_r8*)pairIn->handleA;
        char* arg = (char*)r8 + r8->collidableOffset;
        return (*(__int64 (**)(void*, void*))(*(char**)obj + 0x50))(obj, arg);
    }
    return result;
}
