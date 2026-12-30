// name: hkpCharacterProxy::integrate  // src: HAVOK_SDK (between matched neighbours of the same object 0.765; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::integrate(hkStepInfo const &,hkVector4 const &))
// sub_140b9d140: run hkpAllCdPointCollector query into two stack hit buffers, then release heap-grown buffers.
#include "types/_hk.h"
#include "types/hkpCharacterProxy.h"
#include "types/hkStepInfo.h"
#include <windows.h>
#include <stdint.h>
#include "types/hkMemoryAllocator.h"
#include "global_names.h"  // global names

extern "C" char DAT_141867190[];
extern "C" char DAT_141867170[];
extern "C" char DAT_1420bce08[];
extern "C" void hkpCharacterProxy_integrateImplementation(void*, void*, void*, void*, void*, void*);  // 140b9e4e0

namespace {
struct PointCollector {
    void* vt;
    float maxDist;
    char* data;
    int size;
    int cap;
};

__forceinline float bitsToFloat(unsigned b) {
    return *(float*)&b;
}
}

extern "C" void sub_140b9d140(hkpCharacterProxy* self /* src: GUESS (medium) */, hkStepInfo* stepInfo /* src: GUESS (medium) */, clib::hkVector4f* velocityOut /* src: GUESS (medium) */) {
    char buf0[0x200];
    char buf1[0x200];
    PointCollector hitsA;
    PointCollector hitsB;

    hitsA.cap = 0x80000008u;
    hitsA.vt = hkpAllCdPointCollector_vftable;
    hitsA.data = buf1;
    hitsA.size = 0;
    hitsA.maxDist = bitsToFloat(0x7F7FFFEEu);
    hitsB.vt = hkpAllCdPointCollector_vftable;
    hitsB.cap = 0x80000008u;
    hitsB.size = 0;
    hitsB.data = buf0;
    hitsB.maxDist = bitsToFloat(0x7F7FFFEEu);

    hkpCharacterProxy_integrateImplementation(self, stepInfo, velocityOut, 0, &hitsA, &hitsB);

    hitsB.vt = hkpAllCdPointCollector_vftable;
    hitsB.size = 0;
    if (hitsB.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(hitsB.data, (hitsB.cap & 0x3fffffff) << 6);
    }

    hitsB.vt = hkpCdPointCollector_vftable;
    hitsB.data = nullptr;
    hitsB.cap = 0x80000000u;
    hitsA.vt = hkpAllCdPointCollector_vftable;
    hitsA.size = 0;
    if (hitsA.cap >= 0) {
        ((hkMemoryAllocator*)hkContainerHeapAllocator_s_alloc)->bufFree(hitsA.data, (hitsA.cap & 0x3fffffff) << 6);
    }
}
