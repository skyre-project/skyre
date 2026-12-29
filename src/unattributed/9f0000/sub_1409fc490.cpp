// name: Papyrus_ActiveMagicEffect_UnregisterForUpdate  // src: EXE (Papyrus native registration "ActiveMagicEffect"."UnregisterForUpdate")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1409fc490_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc490_unused;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" unsigned int SkyrimVM_UnregisterForUpdate(SkyrimVM* a, void* b);  // 1409d95b0
extern "C" unsigned int sub_1409fc490(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_1409fc490_unused* unused /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (low)
    void* formValue = (*(void* (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(subObj, 0x8E, source);  // src: GUESS (low)
    return SkyrimVM_UnregisterForUpdate(globalObj, formValue);
}
