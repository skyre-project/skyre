// name: hkRemoteObjectProcess::~hkRemoteObjectProcess`adjustor{16}'  // src: HAVOK_SDK (slot 0x0 of hkProcess: ~hkProcess(); class hkRemoteObjectProcess by the exe's RTTI, vtbl_141a985a0+0x0)
// sub_1411243ec: adjustor thunk (-0x10) to sub_141124460
#include "types/hkRemoteObjectProcess.h"
#include "skd_derived.h"
extern "C" void* hkRemoteObjectProcess_dtor_24460(hkRemoteObjectProcess* self, char flags);  // 141124460

extern "C" void* sub_1411243ec(hkProcess* self, char flags) {
    return hkRemoteObjectProcess_dtor_24460(SKD_DERIVED(hkRemoteObjectProcess, self), flags);
}
