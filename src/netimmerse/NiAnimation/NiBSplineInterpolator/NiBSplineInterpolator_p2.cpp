// NiBSplineInterpolator: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineInterpolator.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineInterpolator.cpp.
#include "types/NiRefObject.h"
#include "types/NiBSplineInterpolator.h"
#include <intrin.h>

// sub_140f97980  name: NiBSplineInterpolator::SetData  // src: FO4_PDB (?SetData@NiBSplineInterpolator@@QEAAXPEAVNiBSplineData@@PEAVNiBSplineBasisData@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.9, 9.9 above the next one)
long long NiBSplineInterpolator::SetData(volatile long* newFirst /* src: GUESS (medium) */, volatile long* newSecond /* src: GUESS (medium) */) {
    SKD_FN(140f97980);
    long long result = 0;
    volatile long* oldFirst = (volatile long*)this->splineData;  // src: GUESS (medium)
    if (oldFirst != newFirst) {
        if (newFirst)
            _InterlockedIncrement(newFirst + 2);
        this->splineData = (void*)newFirst;
        if (oldFirst) {
            result = (unsigned int)_InterlockedExchangeAdd(oldFirst + 2, 0xFFFFFFFF);
            if ((int)result == 1)
                result = ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldFirst)->DeleteThis)(oldFirst);
        }
    }
    volatile long* oldSecond = (volatile long*)this->basisData;  // src: GUESS (medium)
    if (oldSecond != newSecond) {
        if (newSecond)
            _InterlockedIncrement(newSecond + 2);
        this->basisData = (NiBSplineBasisData*)(void*)newSecond;
        if (oldSecond) {
            if (_InterlockedExchangeAdd(oldSecond + 2, 0xFFFFFFFF) == 1)
                return ((long long (*)(volatile long*))(*(const NiRefObject_vtbl**)oldSecond)->DeleteThis)(oldSecond);
        }
    }
    return result;
}
