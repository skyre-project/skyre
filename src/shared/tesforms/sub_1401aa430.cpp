// name: TESObjectCELL::CastRay  // src: GUESS (confidence: low) (builds a ptr+float4 query record from posVec and radiusVal, calls sub_1401ac870, returns whether the out-pointe)
// sub_1401aa430: builds a {ptr,float4} stack record, calls sub_1401ac870, returns *resultPtr != 0.
#include "types/TES.h"
#include "global_names.h"  // global names
struct TES;
extern "C" unsigned int sub_1401ac870(TES* self, void* a2, void* bounds, float radius, char a5, char a6);
extern "C" float DAT_1417ed6a8;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1401aa430(TES* worldHolder /* src: GUESS (medium) */, long long bundleKey /* src: GUESS (medium) */, float* posVec /* src: GUESS (medium) */, float radiusVal /* src: GUESS (medium) */, long long* resultPtr /* src: GUESS (medium) */)  // radiusVal arrives in xmm3
{
    long long pairBuf[2];
    // splitlocal_fix: retail stack record rsp+0x40..0x58 {quadBuf +0x0, outSlot +0x10} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v12[0x0 + 0x20];
    using slf_v12_t0 = float[4];
    slf_v12_t0& quadBuf = *reinterpret_cast<slf_v12_t0*>(slf_v12 + 0x0 + 0x0);
    static_assert(sizeof(slf_v12_t0) <= 0x10, "splitlocal_fix: quadBuf overruns its retail slot");
    using slf_v12_t1 = long long*;
    slf_v12_t1& outSlot = *reinterpret_cast<slf_v12_t1*>(slf_v12 + 0x0 + 0x10);
    static_assert(sizeof(slf_v12_t1) <= 0x8, "splitlocal_fix: outSlot overruns its retail slot");
    float x = posVec[0];
    float y = posVec[1];
    pairBuf[0] = bundleKey;
    quadBuf[0] = x;
    float z = posVec[2];
    quadBuf[1] = y;
    quadBuf[2] = z;
    quadBuf[3] = kFloat_Max;
    outSlot = resultPtr;
    pairBuf[1] = (long long)quadBuf;
    sub_1401ac870(worldHolder, pairBuf, posVec, radiusVal, true, false);
    return *resultPtr != 0;
}
