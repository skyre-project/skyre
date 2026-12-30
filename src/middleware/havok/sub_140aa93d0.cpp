// name: hkStatisticsCollectorUtil::_addArrayData  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; adds used and allocated bytes of an array)
// sub_140aa93d0: TLS-context vcall on Value[0xB] (a5*a4), then tail vcall on a6 (3, a1, a2, a5*a3)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkStatisticsCollector.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned long);
extern "C" unsigned int DAT_14325a844;

extern "C" long long sub_140aa93d0(void* chunkName /* src: GUESS (medium) */, void* data, int size, int capacity, int objSize, hkStatisticsCollector* collector) {
    hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
    hkMemoryAllocator* obj = Value->heap;
    int allocatedSize = obj->getAllocatedSize(data, objSize * capacity);
    objSize = objSize * size;
    return ((long long (*)(void*, int, void*, void*, int, int))(*(hkStatisticsCollector_vtbl**)collector)->addChunk)(collector, 3, chunkName, data, objSize, allocatedSize);
}
