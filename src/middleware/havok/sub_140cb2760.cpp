// name: hkaNURBS::GlobalCurveApproximation  // src: GUESS (confidence: medium) (makes the chord length parameters in a temporary buffer and calls the fit sub_140cb2a40 with them)
// sub_140cb2760: size-prefixed temp buffer via vtable alloc (slot 3), fill via sub_140cb3290/sub_140cb2a40, free via vtable slot 4.
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names
extern "C" void hkaNURBS_ChordLengthParameterization(unsigned int, void*, void*);  // 140cb3290
extern "C" long long hkaNURBS_GlobalCurveApproxErrBnd(unsigned int, void*, void*, bool, int, float, long long, long long, long long);  // 140cb2a40
extern "C" char DAT_1420bce08[];

struct Opaque_140cb2760_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" long long sub_140cb2760(unsigned int m /* name src: FO4_PDB */, Opaque_140cb2760_a2* Q /* name src: FO4_PDB */, int p /* name src: FO4_PDB */, float E /* name src: FO4_PDB */, long long n /* name src: FO4_PDB */, long long U /* name src: FO4_PDB */, long long P /* name src: FO4_PDB */) {
    int v7 = m + 1;
    // splitlocal_fix: retail stack record rsp+0x50..0x5c {v16 +0x0, v17 +0x8} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v16[0x0 + 0x10];
    using slf_v16_t0 = long long;
    slf_v16_t0& v16 = *reinterpret_cast<slf_v16_t0*>(slf_v16 + 0x0 + 0x0);
    static_assert(sizeof(slf_v16_t0) <= 0x8, "splitlocal_fix: v16 overruns its retail slot");
    using slf_v16_t1 = unsigned int;
    slf_v16_t1& v17 = *reinterpret_cast<slf_v16_t1*>(slf_v16 + 0x0 + 0x8);
    static_assert(sizeof(slf_v16_t1) <= 0x4, "splitlocal_fix: v17 overruns its retail slot");
    v16 = 0;
    v17 = 0;
    int& v18 = *reinterpret_cast<int*>(slf_v16 + 0xC);  // recneighbour: hkArray capacity|flags (+0xC) of the record; the callees grow the array through &v16
    v18 = 0x80000000;
    unsigned int v11 = m + 1;
    long long v12;
    int v19;
    unsigned int v13;
    long long result;
    if (v7) {
        v19 = 4 * v7;
        v12 = (long long)((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufAlloc(&v19);
        v7 = v19 / 4;
    } else {
        v12 = 0;
    }
    v16 = v12;
    v13 = 0x80000000;
    v17 = v11;
    if (v7)
        v13 = v7;
    v18 = v13;
    hkaNURBS_ChordLengthParameterization(m, Q, &v16);
    result = hkaNURBS_GlobalCurveApproxErrBnd(m, Q, &v16, true, p, E, n, U, P);
    v17 = 0;
    if (v18 >= 0)
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree((void*)v16, ((unsigned int)v18 & 0x3fffffffu) << 2);
    return result;
}
