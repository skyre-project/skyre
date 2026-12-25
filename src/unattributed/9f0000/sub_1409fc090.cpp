// name: Papyrus_ActiveMagicEffect_RemoveAllInventoryEventFilters  // src: EXE (Papyrus native registration "ActiveMagicEffect"."RemoveAllInventoryEventFilters")
// sub_1409fc090: vtbl dispatch chain (a1->[0x168]() -> ->[0x20](0x8e, a3)) then tail-call sub_1409da960(global, result)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/ActiveEffect.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_1409fc090_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409fc090_unusedArg;

extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" DWORD sub_1409fc090(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_1409fc090_unusedArg* unusedArg /* src: GUESS (low) */, ActiveEffect* arg /* src: GUESS (low) */) {
    void* handle = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, int, void*))(*(char**)handle + 0x20))(handle, 0x8e, arg);  // src: GUESS (low)
    return global->ReleaseRecursiveLock_1409da960((unsigned long long)result);
}
