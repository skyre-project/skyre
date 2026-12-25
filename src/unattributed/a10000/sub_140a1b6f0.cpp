// name: Papyrus_ReferenceAlias_RemoveAllInventoryEventFilters  // src: EXE (Papyrus native registration "ReferenceAlias"."RemoveAllInventoryEventFilters")
// sub_140a1b6f0: vtable thunk -- v4=a1->vt[0x168](); r=v4->vt[0x20](v4,0x8c,a3); tail sub_1409da960(DAT_1421a36e0, r)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSRefAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a1b6f0_unusedArg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a1b6f0_unusedArg2;
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" unsigned int sub_140a1b6f0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a1b6f0_unusedArg2* unusedArg2 /* src: GUESS (low) */, BGSRefAlias* queryArg /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* globalArg = GameVM_pInstance;  // src: GUESS (low)
    void* subsystemRecord = (*(void* (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(subObj, 0x8c, queryArg);  // src: GUESS (low)
    return globalArg->ReleaseRecursiveLock_1409da960((unsigned long long)subsystemRecord);
}
