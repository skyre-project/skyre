// name: Papyrus_ActiveMagicEffect_RegisterForSleep  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RegisterForSleep")
// sub_1409fbf30: virtual-dispatch lookup of object 0x8E, then tail-call sub_1409da150 with the global handle.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include <stddef.h>
#include "global_names.h"  // global names

// Opaque_1409fbf30_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fbf30_unusedArg2;

extern "C" void* SkyrimVM_RegisterEventKey(SkyrimVM* a, void* b);  // 1409da150
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_1409fbf30(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fbf30_unusedArg2* unusedArg2 /* src: GUESS (low) */, ActiveEffect* source /* src: GUESS (low) */) {
    // slot 0x168 returns a sub-object that is then queried for id 0x8E
    void* subsystem = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* handle = GameVM_pInstance;  // src: GUESS (medium)
    void* entry = (*(void* (**)(void*, unsigned int, void*))(*(char**)subsystem + 0x20))(subsystem, 0x8E, source);  // src: GUESS (low)
    // tail-call: passes the global handle and the entry to SkyrimVM::RegisterEventKey
    return SkyrimVM_RegisterEventKey(handle, entry);
}
