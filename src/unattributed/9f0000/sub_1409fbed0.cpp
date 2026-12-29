// name: Papyrus_ActiveMagicEffect_RegisterForSingleUpdateGameTime  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForSingleUpdateGameTime")
// sub_1409fbed0: vfunc(+0x168) on a1 -> vfunc(+0x20)(0x8E, a3) -> tail-call sub_1409d96a0(global, a4, result, true)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_1409fbed0_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbed0_unusedArg;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" __int64 SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* obj, float f, void* p, bool b);  // 1409d96a0

extern "C" __int64 sub_1409fbed0(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_1409fbed0_unusedArg* unusedArg /* src: GUESS (low) */, ActiveEffect* param /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (medium) vfunc(+0x168) result
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (high) named by the global it is passed as
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(subObj, 0x8e, param);  // src: GUESS (medium) vfunc(+0x20) result
    return SkyrimVM_RegisterForUpdateGameTime(global, scale, result, true);
}
