// name: Papyrus_Utility_WaitMenuMode  // src: EXE (Papyrus native registration "Utility"."WaitMenuMode")
// sub_140a65740: forwards (DAT_1421a36e0, value, flags, waiter) to SkyrimVM::TimedWaitOnWaiter and returns true.
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimVM_WaitMenuModeTime(void* g, float f, unsigned int u, volatile signed __int32* p);  // 1409d8fb0

// reserved is accepted but never read; kept so the signature matches the callers.
extern "C" char sub_140a65740(volatile signed __int32* waiter /* src: GUESS (medium) */, unsigned int flags /* src: GUESS (low) */, s64 reserved /* src: GUESS (low) */, float timeout /* src: GUESS (medium) */) {
    SkyrimVM_WaitMenuModeTime(GameVM_pInstance, timeout, flags, waiter);
    return 1;
}
