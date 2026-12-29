// name: Papyrus_ActiveMagicEffect_RegisterForUpdate  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForUpdate")
// sub_1409fbfd0: resolves a1 via vcall +0x168, then vcall +0x20(0x8E, a3) on the result, tail-calls sub_1409d92a0(DAT_1421a36e0, a4, v7, 0).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1409fbfd0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbfd0_unusedArg2;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __int64 SkyrimVM_RegisterQueuedWait(SkyrimVM*, float, void*, int);  // 1409d92a0
extern "C" __int64 sub_1409fbfd0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fbfd0_unusedArg2* unusedArg2 /* src: GUESS (high) */, ActiveEffect* source /* src: GUESS (medium) */, float waitTime /* src: GUESS (medium) */) {
    void* resolved = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* globalHandle = GameVM_pInstance;  // src: GUESS (medium)
    void* queryResult = (*(void* (**)(void*, int, void*))(*(char**)resolved + 0x20))(resolved, 0x8E, source);  // src: GUESS (low)
    return SkyrimVM_RegisterQueuedWait(globalHandle, waitTime, queryResult, 0);
}
