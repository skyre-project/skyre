// name: hkpConstraintCollisionFilter::constraintBreakingCallback  // src: HAVOK_SDK (similar code, object vote 0.900, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintCollisionFilter::constraintBreakingCallback(hkpConstraintBrokenEvent const &))
// sub_140b71c40: if obj->+0xF8 != 0, post msg{0x24,a1-0x60,a2[1],1} to sub_140b5c280; else tail-call sub_140b71d00(a1-0x60,a2[1],true)
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "types/hkpConstraintBrokenEvent.h"
#include <windows.h>

namespace {
// Struct_140b71c40_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b71c40_obj {
    unsigned char _pad_0[0xF8];
    int unkF8;  // F8
};
static_assert(sizeof(Struct_140b71c40_obj) == 0xFC, "Struct_140b71c40_obj layout");
}

namespace {
// Struct_140b71c40_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140b71c40_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
};
static_assert(sizeof(Struct_140b71c40_a2) == 0x10, "Struct_140b71c40_a2 layout");
}
extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" __int64 hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate(char* a, __int64 b, bool c);  // 140b71d00
namespace {
struct Msg {
    unsigned char tag;
    char* p;
    __int64 v;
    unsigned char f;
};
}
extern "C" __int64 sub_140b71c40(char* subobject /* src: GUESS (medium) */, hkpConstraintBrokenEvent* event /* src: GUESS (medium) */, __int64 a3) {
    hkpWorld* obj = event->world;
    if (obj->criticalOperationsLockCount != 0) {
        Msg m;
        m.tag = 0x24;
        m.p = subobject - 0x60;
        m.v = (long long)event->constraintInstance;
        m.f = 1;
        return ((__int64 (*)(char*, void*))hkpWorld_queueOperation)((char*)obj, &m);
    }
    return hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate(subobject - 0x60, (long long)event->constraintInstance, true);
}
