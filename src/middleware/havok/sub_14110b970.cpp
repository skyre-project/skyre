// name: hkCpuSplitSimulationIslandJobImpl  // src: HAVOK_SDK (called from a matched function 0.950; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkCpuSplitSimulationIslandJobImpl(hkpSimulationIsland *,hkArray<hkpSimulationIsland *,hkContainerHeapAllocator> &))
// locals: src: GUESS (confidence: medium) (named from their use)
#include "types/hkpSimulationIsland.h"
extern "C" void EmptyFunction_7c140();  // 140b7c140
extern "C" long long sub_140b5f3d0(hkpSimulationIsland*, unsigned long long, unsigned long long, void*);

// Clears low 2 flag bits at +0x31, builds a 16-byte stack record, calls sub_140b5f3d0 with the object's +0x20 field.
extern "C" long long sub_14110b970(hkpSimulationIsland* currentIsland /* src: GUESS (medium) */, unsigned long long newIslandsOut /* src: GUESS (medium) */) {
    // splitlocal_fix: retail stack record rsp+0x20..0x30 {v5 +0x0, v6 +0x8, v7 +0xc} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v5[0x0 + 0x10];
    using slf_v5_t0 = long long;
    slf_v5_t0& oldEntitiesOut = *reinterpret_cast<slf_v5_t0*>(slf_v5 + 0x0 + 0x0);
    static_assert(sizeof(slf_v5_t0) <= 0x8, "splitlocal_fix: v5 overruns its retail slot");
    using slf_v5_t1 = int;
    slf_v5_t1& newIslandCount = *reinterpret_cast<slf_v5_t1*>(slf_v5 + 0x0 + 0x8);
    static_assert(sizeof(slf_v5_t1) <= 0x4, "splitlocal_fix: v6 overruns its retail slot");
    using slf_v5_t2 = unsigned int;
    slf_v5_t2& storageFlags = *reinterpret_cast<slf_v5_t2*>(slf_v5 + 0x0 + 0xc);
    static_assert(sizeof(slf_v5_t2) <= 0x4, "splitlocal_fix: v7 overruns its retail slot");
    *(unsigned char*)&currentIsland->actionListCleanupNeeded &= 0xFCu;
    oldEntitiesOut = 0;
    newIslandCount = 0;
    storageFlags = 0x80000000u;
    EmptyFunction_7c140();
    return sub_140b5f3d0(currentIsland, (unsigned long long)currentIsland->world, newIslandsOut, &oldEntitiesOut);
}
