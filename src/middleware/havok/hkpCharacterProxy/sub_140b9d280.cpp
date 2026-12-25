// name: hkpCharacterProxy::integrateWithCollectors  // src: HAVOK_SDK (identical code 1.000; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkpCharacterProxy::integrateWithCollectors(hkStepInfo const &,hkVector4 const &,hkpAllCdPointCollector &,hkpAllCdPointCollector &))
// sub_140b9d280: forwarding thunk to sub_140b9e4e0 with a literal 0 as the 4th argument.
#include "types/hkpAllCdPointCollector.h"
#include "types/_hk.h"
#include "types/hkStepInfo.h"
#include "types/hkpCharacterProxy.h"
#include "types/bhkCharacterPointCollector.h"
#include "types/ahkpCharacterProxy.h"
extern "C" __int64 hkpCharacterProxy_integrateImplementation(hkpCharacterProxy*, void*, void*, void*, __int64, __int64);  // 140b9e4e0

extern "C" __int64 sub_140b9d280(ahkpCharacterProxy* self, hkStepInfo* stepInfo, clib::hkVector4f* gravity, bhkCharacterPointCollector* castCollector, hkpAllCdPointCollector* startPointCollector) {
    return hkpCharacterProxy_integrateImplementation(self, stepInfo, gravity, 0, (__int64)castCollector, (__int64)startPointCollector);
}
