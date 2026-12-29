// NiBSplineData: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiBSplineData.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with NiBSplineData.cpp.
#include <intrin.h>
#include "types/NiBSplineData.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" void crt_NiFree(const char* a);  // 140eaca30
extern "C" char DAT_141a576d8[];
extern "C" char DAT_1417fffb8[];
extern "C" long DAT_14331c620;
extern "C" long long crt_NiMalloc(long long id);  // 140eac790
extern "C" void* crt_memcpy(void* d, const void* s, unsigned long long n);  // 1415a97ec
extern "C" char* NiBSplineBasisData_GetDegree3Basis(void* basisHandle);  // 140f76a20
extern "C" void NiBSplineBasis_float_3_Compute(void* basis, float t, void* first, void* last);  // 140f77880
extern "C" void NiCompUtility_DecompressFloatArray(const short* src, unsigned n, float offset, float range, float* dst, unsigned count);  // 14156b200

// sub_140f76ef0  name: NiBSplineData::~NiBSplineData  // src: FO4_PDB (order: between 140f76eb0 and 140f77460; position, no other candidate close, 2 direct neighbours paired; FO4 size 60, here 71)
void** NiBSplineData::Destruct() {
    SKD_FN(140f76ef0);
    (*(void**)this) = NiBSplineData_vftable;
    crt_NiFree((char*)this->pafControlPoints);
    crt_NiFree((char*)this->pasCompactControlPoints);
    (*(void**)this) = NiRefObject_vftable;
    _InterlockedDecrement(&NiRefObject_ms_uiObjects);
    return (void**)NiRefObject_vftable;
}

// sub_140f76f40  name: NiBSplineData::InsertControlPoints  // src: FO4_PDB (order: between 140f76eb0 and 140f77460; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 179, here 149)
// sub_140f76f40: grow 4-byte element array in *(a1+0x10) by a4*a3 elements, copy old data, return old count.
unsigned int NiBSplineData::InsertControlPoints(const void* newData /* src: GUESS (low) */, int appendCount /* src: GUESS (low) */, int appendStride /* src: GUESS (low) */) {
    SKD_FN(140f76f40);
    unsigned int newCount = this->controlPointCount + (unsigned int)(appendCount * appendStride);  // src: GUESS (medium)
    char* newBuf = (char*)crt_NiMalloc(4LL * newCount);  // src: GUESS (medium)
    unsigned int oldBytes = 4 * this->controlPointCount;  // src: GUESS (medium)
    crt_memcpy(newBuf, this->pafControlPoints, oldBytes);
    unsigned int oldCount = this->controlPointCount;  // src: GUESS (medium)
    crt_memcpy(newBuf + 4 * oldCount, newData, 4 * newCount - oldBytes);  // src: GUESS (low)
    char* oldBuf = (char*)this->pafControlPoints;  // src: GUESS (medium)
    this->controlPointCount = newCount;
    // old buffer is released only after the new one holds the full contents
    crt_NiFree(oldBuf);
    this->pafControlPoints = newBuf;
    return oldCount;  // src: GUESS (low)
}

// sub_140f77110  name: NiBSplineData::GetValueDegree3  // src: FO4_PDB (order: between 140f76eb0 and 140f77460; position, no other candidate close, 1 direct neighbour paired; FO4 size 514, here 835)
// locals: src: GUESS (confidence: medium) (named from their use)
// NiBSplineData: evaluates a B-spline curve of `a4` float channels at parameter a2. Looks up the basis
// object (a5) to get the basis weights w[] and the active control-point span [first, last] for parameter t,
// then accumulates  out[i] = sum_k w[k] * ctrl[(first + k) * a4 + a6 + i]  into the output a3.
void NiBSplineData::GetValueDegree3(float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, unsigned channelCount /* src: GUESS (high) */, void* basisHandle /* src: GUESS (medium) */, unsigned channelOffset /* src: GUESS (medium) */) {
    SKD_FN(140f77110);
    int first = 0;  // src: GUESS (medium)
    unsigned last = 0;  // src: GUESS (medium)
    float* basis = (float*)NiBSplineBasisData_GetDegree3Basis(basisHandle);
    NiBSplineBasis_float_3_Compute(basis, t, &first, &last);
    // control points are a float array owned by the object (offset 0x10)
    const float* src = (const float*)this->pafControlPoints + (unsigned long long)(channelCount * (unsigned)first) + channelOffset;
    float firstWeight = basis[1];  // src: GUESS (medium)
    for (unsigned i = 0; i < channelCount; i++)
        out[i] = firstWeight * src[i];
    src += channelCount;
    if (first + 1 <= (int)last) {
        u64 spanCount = last - (first + 1) + 1;  // src: GUESS (medium)
        const float* weightPtr = basis + 2;  // src: GUESS (medium)
        do {
            float weight = *weightPtr;  // src: GUESS (medium)
            for (unsigned i = 0; i < channelCount; i++)
                out[i] = weight * src[i] + out[i];
            src += channelCount;
            ++weightPtr;
        } while (--spanCount);
    }
}

// sub_140f77460  name: NiBSplineData::GetCompactedValueDegree3  // src: FO4_PDB (NiBSplineData::GetCompactedValueDegree3, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.850), agrees with candidate rank 1)
// sub_140f77460: evaluate a cubic B-spline channel for a group of a4 components at parameter a2.
// The control points are 16-bit quantised (offset a7, range a8): the 4 basis spans starting at the
// interval returned by sub_140f77880 are dequantised into a local table, then blended by the basis
// weights into a3[0..a4).
void NiBSplineData::GetCompactedValueDegree3(float t /* src: GUESS (medium) */, float* out /* src: GUESS (medium) */, unsigned count /* src: GUESS (medium) */, char* evalCtx /* src: GUESS (low) */, int ctrlOffset /* src: GUESS (low) */, float offset /* src: GUESS (medium) */, float range /* src: GUESS (medium) */) {
    SKD_FN(140f77460);
    float afSource[16] /* name src: FO4_PDB */;  // name was: dequant (GUESS medium) dequantised span table
    float* basis = (float*)NiBSplineBasisData_GetDegree3Basis(evalCtx);  // src: GUESS (medium)
    int first;  // src: GUESS (medium) first basis interval
    int last;  // src: GUESS (medium) last basis interval
    NiBSplineBasis_float_3_Compute(basis, t, &first, &last);
    const short* ctrl = (const short*)this->pasCompactControlPoints;  // src: GUESS (medium)
    unsigned long long idx = (unsigned long long)(unsigned)(first * count) + (unsigned)ctrlOffset;  // src: GUESS (medium)
    NiCompUtility_DecompressFloatArray(ctrl + idx, 4 * count, offset, range, afSource, 4 * count);

    float w = basis[1];  // src: GUESS (medium)
    unsigned tmpPos = 0;  // src: GUESS (medium) read index into dequant
    for (unsigned i = 0; i < count; ++i)  // src: GUESS (high)
        out[i] = w * afSource[tmpPos++];

    const float* wp = basis + 2;  // src: GUESS (medium)
    for (int k = first + 1; k <= last; ++k) {  // src: GUESS (high)
        w = *wp++;
        for (unsigned i = 0; i < count; ++i)  // src: GUESS (high) component loop
            out[i] += w * afSource[tmpPos++];
    }
}
