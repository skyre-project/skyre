// name: hkpWorld::lock  // src: HAVOK_SDK (called from a matched function 0.938, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpWorld::lock(void))
#include "types/hkpWorld.h"
#include "skd_ints.h"
extern "C" void hkReferencedObject_lockAll();  // 140aa2af0
extern "C" __int64 sub_140b58b50(hkpWorld* self) {
    s64 result = ((__int64 (*)(__int64))hkReferencedObject_lockAll)((__int64)self);
    ++self->isLocked;
    return result;
}
