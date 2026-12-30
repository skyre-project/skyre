// name: hkpPhysicsSystem::removeRigidBody  // src: HAVOK_SDK (called from a matched function 0.860, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpPhysicsSystem::removeRigidBody(int))
// Remove-at-index from pointer array (a1+0x10 = array, a1+0x18 = count): release slot, swap-with-last.
#include "types/hkpPhysicsSystem.h"

struct RefObj;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770

extern "C" __int64 sub_140b7afa0(hkpPhysicsSystem* sys /* src: GUESS (high) */, int a2) {
    __int64 idx = a2;
    hkpPhysicsSystem* base = sys;
    hkReferencedObject_RemoveReference(((RefObj**)base->rigidBodies.data)[idx]);
    int n = --base->rigidBodies.size;
    __int64 result = n;
    if (n != a2) {
        char* arr = (char*)base->rigidBodies.data;
        result = ((__int64*)arr)[(__int64)n];
        ((__int64*)arr)[idx] = result;
    }
    return result;
}
