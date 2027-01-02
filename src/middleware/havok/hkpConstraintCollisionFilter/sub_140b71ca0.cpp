// name: hkpConstraintCollisionFilter::constraintRepairedCallback  // src: HAVOK_SDK (similar code, object vote 0.900, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpConstraintCollisionFilter::constraintRepairedCallback(hkpConstraintRepairedEvent const &))
// sub_140b71ca0: if obj->+0xf8 != 0 send msg{0x24,a1-0x60,a2[1],0} to sub_140b5c280, else tail-call sub_140b71d00(a1-0x60,a2[1],0).
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkpWorld.h"
#include "types/hkpConstraintRepairedEvent.h"

extern "C" void hkpWorld_queueOperation(char* a);  // 140b5c280
extern "C" __int64 hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate(char* a, void* b, int c);  // 140b71d00

extern "C" __int64 sub_140b71ca0(char* subobject /* src: GUESS (medium) */, hkpConstraintRepairedEvent* event /* src: GUESS (medium) */) {
    if (event->world->criticalOperationsLockCount != 0) {
        struct Msg {
            char tag;
            char pad[7];
            char* self;
            void* data;
            char flag;
        } m;
        m.tag = 0x24;
        m.self = subobject - 0x60;
        m.data = event->constraintInstance;
        m.flag = 0;
        return ((__int64 (*)(char*, void*))hkpWorld_queueOperation)((char*)event->world, &m);
    }
    return hkpConstraintCollisionFilter_constraintBreakingCallbackImmediate(subobject - 0x60, event->constraintInstance, 0);
}
