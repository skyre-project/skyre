// NiFloatInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiFloatInterpolator.h
// Part 3: methods whose helper headers / declarations cannot share a translation unit with NiFloatInterpolator.cpp.
#include "types/NiFloatData.h"
#include "types/NiFloatInterpolator.h"
#include <intrin.h>

// sub_140f61770  name: NiFloatInterpolator::SetPoseValue  // src: FO4_PDB (NiFloatInterpolator::SetPoseValue, Diaphora partial match (Local affinity, ratio 0.912), agrees with candidate rank 1)
void NiFloatInterpolator::SetPoseValue(float fPoseValue /* name src: FO4_PDB */) {
    SKD_FN(140f61770);
    NiFloatData* obj = this->floatData;
    if (obj) {
        // drop the interpolator's reference to the float data before releasing it
        this->floatData = nullptr;
        if (_InterlockedExchangeAdd((volatile long*)&obj->_refCount, -1) == 1) {
            obj->DeleteThis();
        }
    }
    this->floatValue = fPoseValue;
}
