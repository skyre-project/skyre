// name: SmartPtr::Assign  // src: GUESS (confidence: medium) (intrusive refcount at +8, vtbl[1] release)
#include "types/NiRefObject.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/CombatProjectileAimController.h"
#include <intrin.h>
// Smart-pointer reassign: *slot = sub_140855090(stream) with intrusive refcount at +8; releases old via vtbl[1] at zero.
extern "C" CombatProjectileAimController* ReadTaggedObject_55090(BGSLoadGameBuffer* stream);  // 140855090

extern "C" long long sub_1408c4040(volatile long** slot /* src: GUESS (medium) */, BGSLoadGameBuffer* stream /* src: GUESS (medium) */) {
    long long newObj;  // src: GUESS (medium) new object returned by the source call
    volatile long* oldObj;  // src: GUESS (medium) previous value of *slot
    newObj = (long long)ReadTaggedObject_55090(stream);  // src: GUESS (low)
    oldObj = *slot;
    if (*slot != (volatile long*)newObj) {
        if (newObj)
            _InterlockedIncrement((volatile long*)(newObj + 8));  // take a reference on the new object
        *slot = (volatile long*)newObj;
        if (oldObj) {
            newObj = (unsigned int)_InterlockedExchangeAdd(oldObj + 2, 0xFFFFFFFF);  // drop old reference
            if ((unsigned int)newObj == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldObj)->DeleteThis)(oldObj);  // last ref: destroy
        }
    }
    return newObj;  // src: GUESS (low)
}
