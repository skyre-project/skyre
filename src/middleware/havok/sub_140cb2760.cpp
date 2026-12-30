// name: hkaNURBS::GlobalCurveApproximation  // src: GUESS (confidence: medium) (makes the chord length parameters in a temporary buffer and calls the fit sub_140cb2a40 with them)
// sub_140cb2760: size-prefixed temp buffer via vtable alloc (slot 3), fill via sub_140cb3290/sub_140cb2a40, free via vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkaNURBS_ChordLengthParameterization(unsigned int, void*, void*);  // 140cb3290
extern "C" long long hkaNURBS_GlobalCurveApproxErrBnd(unsigned int, void*, void*, bool, int, float, long long, long long, long long);  // 140cb2a40
extern "C" char DAT_1420bce08[];

struct Opaque_140cb2760_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140cb2760(unsigned int m /* name src: FO4_PDB */, Opaque_140cb2760_a2* Q /* name src: FO4_PDB */, int p /* name src: FO4_PDB */, float E /* name src: FO4_PDB */, long long n /* name src: FO4_PDB */, long long U /* name src: FO4_PDB */, long long P /* name src: FO4_PDB */) {
    int countPlus = m + 1;
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {paramArr +0x0, paramCount +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = long long;
    slf_v16_t0& paramArr = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: paramArr overruns its retail slot");
    using slf_v16_t1 = unsigned int;
    slf_v16_t1& paramCount = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x8);
    static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: paramCount overruns its retail slot");
    paramArr = 0;
    paramCount = 0;
    int& paramCap = *reinterpret_cast<int*>(slf_v16 + 0xC);  // recneighbour: hkArray capacity|flags (+0xC) of the record; the callees grow the array through &paramArr
    paramCap = 0x80000000;
    unsigned int pointCount = m + 1;
    long long paramBuf;
    int byteSize;
    unsigned int capVal;
    long long result;
    if (countPlus) {
        byteSize = 4 * countPlus;
        paramBuf = (long long)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&byteSize);
        countPlus = byteSize / 4;
    } else {
        paramBuf = 0;
    }
    paramArr = paramBuf;
    capVal = 0x80000000;
    paramCount = pointCount;
    if (countPlus)
        capVal = countPlus;
    paramCap = capVal;
    hkaNURBS_ChordLengthParameterization(m, Q, &paramArr);
    result = hkaNURBS_GlobalCurveApproxErrBnd(m, Q, &paramArr, true, p, E, n, U, P);
    paramCount = 0;
    if (paramCap >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)paramArr, ((unsigned int)paramCap & 0x3fffffffu) << 2);
    return result;
}
