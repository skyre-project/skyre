// NiFloatController: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatController.h
#include "types/NiFloatController.h"
#include <intrin.h>
#include "types/NiTimeController.h"
#include "types/NiFloatData.h"
#include "types/NiRefObject.h"
#include "skd_ints.h"

// sub_140f98180  name: NiFloatController::CopyMembers  // src: FO4_PDB (NiFloatController::CopyMembers, Diaphora partial match (Local affinity, ratio 0.838), agrees with candidate rank 1)
long long NiFloatController::CopyMembers(NiFloatController* pDest /* name src: FO4_PDB */, void* kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f98180);
    void* ret = (void*)this->NiTimeController::CopyMembers(pDest, (clib::BSTScatterTable*)kCloning);  // src: GUESS (low)
    NiFloatData* srcRef = this->floatData;  // src: GUESS (low) -- refcounted object held by this
    if (srcRef) {
        ret = srcRef->CreateClone(kCloning);
        NiFloatData* oldRef = pDest->floatData;  // src: GUESS (low) -- previous ref on copy
        if ((NiRefObject*)oldRef != (NiRefObject*)ret) {
            // Swap in the new ref: take a count on the new object, drop the old one.
            if (ret)
                _InterlockedIncrement((volatile long*)&((NiRefObject*)ret)->_refCount);
            *(void**)&pDest->floatData = ret;
            if (oldRef) {
                ret = (void*)(unsigned long long)(unsigned int)_InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1);
                if ((int)(long long)ret == 1)
                    return ((long long (*)(NiRefObject*))(*(NiRefObject_vtbl**)oldRef)->DeleteThis)(oldRef);
            }
        }
    }
    return (long long)ret;  // src: GUESS (low)
}
