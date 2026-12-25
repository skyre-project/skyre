// NiBoolInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBoolInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBoolInterpolator.cpp.
#include "types/NiRefObject.h"
#include "types/NiBoolInterpolator.h"
#include <intrin.h>
#include "types/NiBoolData.h"
#include "skd_ints.h"
struct NiKeyBasedInterpolator;
extern "C" long long NiKeyBasedInterpolator_CopyMembers(NiKeyBasedInterpolator*, NiKeyBasedInterpolator*, void*);  // 140f6e5a0

// sub_140f75760  name: NiBoolInterpolator::CopyMembers  // src: FO4_PDB (NiBoolInterpolator::CopyMembers, name bridge: our GUESS name, sim 0.93, call graph consistent)
__int64 NiBoolInterpolator::CopyMembers(NiBoolInterpolator* pkDest /* name src: FO4_PDB */, long long kCloning /* name src: FO4_PDB */) {
    SKD_FN(140f75760);
    NiKeyBasedInterpolator_CopyMembers(this, pkDest, (void*)kCloning);  // retail forwards r8 (the cloning process)
    pkDest->boolValue = this->boolValue;
    volatile signed __int32* oldData = *(volatile signed __int32**)&pkDest->boolData;  // src: GUESS (high)
    volatile NiBoolData* newData = this->boolData;  // src: GUESS (high)
    if (oldData != (volatile signed __int32*)newData) {
        if (newData)
            _InterlockedIncrement((volatile long*)&newData->_refCount);
        *(volatile signed __int32**)&pkDest->boolData = (volatile signed __int32*)newData;
        if (oldData && _InterlockedExchangeAdd((volatile long*)(oldData + 2), 0xFFFFFFFF) == 1)
            ((NiRefObject*)oldData)->DeleteThis();
    }
    s64 copiedIdx = this->lastIdx;  // src: GUESS (medium)
    pkDest->lastIdx = copiedIdx;
    return copiedIdx;  // src: GUESS (low)
}

// sub_140f75c00  name: NiBoolInterpolator::SetPoseValue  // src: FO4_PDB (NiBoolInterpolator::SetPoseValue, Diaphora partial match (Local affinity, ratio 0.821), agrees with candidate rank 1)
long long NiBoolInterpolator::SetPoseValue(char bPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f75c00);
    NiBoolData* boolData = this->boolData;
    s64 status;  // src: GUESS (low)
    if (boolData) {
        this->boolData = 0;
        status = (unsigned int)_InterlockedExchangeAdd((volatile long*)boolData + 2, -1);
        // Last reference dropped: destroy the object through its vtable.
        if ((int)status == 1)
            status = ((long long (*)(volatile long*))(*(const NiBoolData_vtbl**)(boolData))->DeleteThis)((volatile long*)boolData);
    }
    this->boolValue = bPoseValue;
    return status;  // src: GUESS (low)
}
