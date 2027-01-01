// name: NiPointer<ActorCause>::operator=  // src: FO4_PDB (NiPointer<ActorCause>::operator=, exact hash of the masked bytes, unique on both sides)
// Smart-pointer assign: AddRef new (a2+0x14), store into *a1, Release old via sub_140441f30.
#include "types/ActorCause.h"
#include <intrin.h>
#include "skd_ints.h"

extern "C" long long* sub_14017bd90(s64* slot /* src: GUESS (medium) */, ActorCause* apObject /* name src: FO4_PDB */) {
    ActorCause* oldObj = (ActorCause*)(*slot);  // src: GUESS (medium)
    if (((char*)oldObj) != (char*)apObject) {
        if (apObject)
            _InterlockedIncrement((volatile long*)&apObject->refCount);  // refcount at +0x14
        *slot = (long long)apObject;
        if (oldObj)
            oldObj->DecRefCount();  // release previous object
    }
    return slot;  // src: GUESS (low)
}
