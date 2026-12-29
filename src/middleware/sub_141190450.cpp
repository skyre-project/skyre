// name: GHeapStarter::GHeapStarter  // src: SCALEFORM_SDK (called from a matched function 0.955, 1 matched callees agree; declared GHeapStarter::GHeapStarter(GSysAllocPaged *,unsigned __int64,unsigned __int64))
// sub_141190450: Scaleform heap engine init wrapper -- sub_1411a4d50(self, sysAlloc, 0x100, a3, a4), returns self.
// a2 is the system allocator POINTER passed through in rdx (64-bit; Hex-Rays types it int).
#include "types/Struct_1411a4d50.h"
extern "C" long long* GHeapGranulator_ctor(long long* self, long long sysAlloc, long long minSize, long long granularity, long long headerPageSize);  // 1411a4d50

extern "C" Struct_1411a4d50* sub_141190450(Struct_1411a4d50* self, long long sysAlloc, long long granularity, long long headerPageSize) {
    GHeapGranulator_ctor((long long*)self, sysAlloc, 0x100, granularity, headerPageSize);
    return self;
}
