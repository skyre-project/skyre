// name: hkpPhantomBroadPhaseListener::addCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpPhantomBroadPhaseListener; the class has there hkpPhantomBroadPhaseListener::addCollisionPair there (same slot count); `this` is the subobject at that offset)
// sub_140b7b360: conditional double-dispatch via relative-offset vtable calls on a2[0]/a2[1].
#include "types/hkpPhantomBroadPhaseListener.h"

namespace {
// Struct_140b7b360_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b7b360_a2 {
    void* handleA;                        // 00  src: GUESS (medium)
    void* handleB;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140b7b360_a2) == 0x10, "Struct_140b7b360_a2 layout");
}
extern "C" __int64 sub_140b7b360(hkpPhantomBroadPhaseListener* a1 /* src: LE_MAP */, Struct_140b7b360_a2* pairIn /* src: GUESS (medium) */) {
    __int64 result;
    char* rcx = (char*)pairIn->handleA;
    if (rcx[4] == 2) {
        char* rax = rcx + (signed char)rcx[5];
        char* obj = rax + (signed char)rax[0x20];
        char* arg = (char*)pairIn->handleB + (signed char)((char*)pairIn->handleB)[5];
        result = (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    char* rc2 = (char*)pairIn->handleB;
    if (rc2[4] == 2) {
        char* rax = rc2 + (signed char)rc2[5];
        char* obj = rax + (signed char)rax[0x20];
        char* arg = (char*)pairIn->handleA + (signed char)((char*)pairIn->handleA)[5];
        return (*(__int64 (**)(void*, void*))(*(char**)obj + 0x40))(obj, arg);
    }
    return result;
}
