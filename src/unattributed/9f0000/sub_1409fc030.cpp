// name: Papyrus_ActiveMagicEffect_RegisterForUpdateGameTime  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForUpdateGameTime")
// sub_1409fc030: calls this->vfunc[0x168]() then obj->vfunc[0x20](obj,0x8e,a3), then tail-calls sub_1409d96a0(global, a4, result, 0).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_1409fc030_reserved: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc030_reserved;
extern "C" void* SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* self, float v, void* p, int z);  // 1409d96a0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_1409fc030(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fc030_reserved* reserved /* src: GUESS (low) */, ActiveEffect* data /* src: GUESS (low) */, float value /* src: GUESS (low) */) {
    void* target = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, int, void*))(*(char**)target + 0x20))(target, 0x8e, data);  // src: GUESS (medium)
    return SkyrimVM_RegisterForUpdateGameTime(global, value, result, 0);
}
