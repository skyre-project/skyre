// name: hkpEntityEntityBroadPhaseListener::removeCollisionPair  // src: HAVOK_SDK (slot of the vtable at +16 of hkpEntityEntityBroadPhaseListener; the class has there hkpEntityEntityBroadPhaseListener::removeCollisionPair there (same slot count); `this` is the subobject at that offset)
// sub_140b7b4f0: computes two adjusted pointers from *a2 and a2[1], calls sub_140c07010, and tail-calls sub_140b7ef10 on a non-null result.
#include "types/hkpTypedBroadPhaseHandlePair.h"
#include "types/hkpTypedBroadPhaseHandle.h"
#include "types/hkpEntityEntityBroadPhaseListener.h"

extern "C" void* hkAgentNnMachine_FindAgent(void* a, void* b);  // 140c07010
extern "C" void* hkpWorldAgentUtil_removeAgent(void* a);  // 140b7ef10

extern "C" void* sub_140b7b4f0(hkpEntityEntityBroadPhaseListener* a1 /* src: LE_MAP */, hkpTypedBroadPhaseHandlePair* pairIn /* src: LE_MAP */) {
    void* r = hkAgentNnMachine_FindAgent(
        (void*)((long long)pairIn->a + *(char*)&((hkpTypedBroadPhaseHandle*)pairIn->a)->ownerOffset),
        (void*)((long long)pairIn->b + *(char*)&((hkpTypedBroadPhaseHandle*)pairIn->b)->ownerOffset));
    if (r)
        return hkpWorldAgentUtil_removeAgent(r);
    return r;
}
