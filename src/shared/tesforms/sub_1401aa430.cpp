// name: TESObjectCELL::CastRay  // src: GUESS (confidence: low) (builds a ptr+float4 query record from a3 and a4, calls sub_1401ac870, returns whether the out-pointe)
// sub_1401aa430: builds a {ptr,float4} stack record, calls sub_1401ac870, returns *a5 != 0.
#include "types/TES.h"
#include "global_names.h"  // global names
struct TES;
extern "C" unsigned int sub_1401ac870(TES* a1, void* a2, void* a3, float a4, char a5, char a6);
extern "C" float DAT_1417ed6a8;

extern "C" bool sub_1401aa430(TES* a1, long long a2, float* a3, float a4, long long* a5)  // a4 arrives in xmm3
{
    long long v11[2];
    // splitlocal_fix: retail stack record rsp+0x40..0x58 {v12 +0x0, v13 +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x20];
    using slf_v12_t0 = float[4];
    slf_v12_t0& v12 = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: v12 overruns its retail slot");
    using slf_v12_t1 = long long*;
    slf_v12_t1& v13 = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x10);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: v13 overruns its retail slot");
    float x = a3[0];
    float y = a3[1];
    v11[0] = a2;
    v12[0] = x;
    float z = a3[2];
    v12[1] = y;
    v12[2] = z;
    v12[3] = kFloat_Max;
    v13 = a5;
    v11[1] = (long long)v12;
    sub_1401ac870(a1, v11, a3, a4, true, false);
    return *a5 != 0;
}
