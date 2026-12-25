// name: Papyrus_ActiveMagicEffect_RegisterForSingleUpdate  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForSingleUpdate")
// sub_1409fbe70: vtable lookup on a1, call slot 0x20 with id 0x8e, then tail-call sub_1409d92a0 with the float arg.
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __int64 SkyrimVM_RegisterQueuedWait(SkyrimVM* p, float f, void* q, bool b);  // 1409d92a0

extern "C" __int64 sub_1409fbe70(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, __int64 a2, ActiveEffect* arg /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    BSScript__IObjectHandlePolicy* component = (BSScript__IObjectHandlePolicy*)self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* target = GameVM_pInstance;  // src: GUESS (low)
    void* result = (void*)component->GetHandleForObject(0x8e, arg);  // src: GUESS (low)
    return SkyrimVM_RegisterQueuedWait(target, scale, result, true);
}
