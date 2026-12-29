// name: Papyrus_Utility_Wait  // src: EXE (Papyrus native registration "Utility"."Wait")
#include <windows.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
struct SkyrimVM;

extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void SkyrimVM_WaitRealTime(void* g, float f, unsigned int v, volatile signed __int32* p);  // 1409d8e40

// Forwards to SkyrimVM::WaitRealTime (sub_1409d8e40) with the global singleton; always returns 1.
extern "C" char sub_140a656e0(volatile signed __int32* counter /* src: GUESS (low) */, unsigned int value /* src: GUESS (low) */, s64 reserved /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    SkyrimVM_WaitRealTime(GameVM_pInstance, scale, value, counter);
    return 1;
}
