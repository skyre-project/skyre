// name: hkStatisticsCollectorUtil::_addCstring  // src: HAVOK_SDK (declared in hkStatisticsCollectorUtil.h; adds the used and allocated bytes of a text)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140aa9540: if (a2) { v6 = sub_140aa5a90(a2)+1; TLS obj vcall +0x48; a3 vcall +0x28 }
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkStatisticsCollector.h"
#include "types/Struct_140aa89f0.h"
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" unsigned int DAT_14325a844;
extern "C" __declspec(dllimport) void* TlsGetValue(unsigned int);
extern "C" unsigned int hkString_strLen(void* p);  // 140aa5a90

extern "C" void sub_140aa9540(Struct_140aa89f0* mem, void* string, hkStatisticsCollector* collector) {
    if (string) {
        unsigned int stringSize = hkString_strLen(string) + 1;
        hkMemoryRouter* Value = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* obj = Value->heap;
        int allocatedSize = obj->getAllocatedSize(string, stringSize);
        collector->addChunk(1, (const char*)mem->unk00, string, stringSize, allocatedSize);
    }
}
