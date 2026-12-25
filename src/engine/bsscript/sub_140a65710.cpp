// name: Papyrus_Utility_WaitGameTime  // src: EXE (Papyrus native registration "Utility"."WaitGameTime")
// sub_140a65710: forwards (global obj, a4, a2, a1) to sub_1409d9120 and returns 1
#include "types/SkyrimVM.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;
extern "C" SkyrimVM* DAT_1421a36e0;

// a3 is not used by the forward; it stays in the signature to keep the ABI layout.
extern "C" char sub_140a65710(volatile signed __int32* lockPtr /* src: GUESS (low) */, unsigned int flags /* src: GUESS (low) */, s64 a3, float value /* src: GUESS (low) */) {
    GameVM_pInstance->QueueDelayedEvent(value, flags, (void*)lockPtr);
    return 1;
}
