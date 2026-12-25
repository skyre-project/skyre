// name: Papyrus_Alias_RegisterForSleep  // src: EXE (Papyrus native registration "Alias"."RegisterForSleep")
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140a13c30_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13c30_unused;
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" void* SkyrimVM_RegisterEventKey(SkyrimVM*, void*);  // 1409da150
// name: sub_140a13c30  // src: GUESS (confidence: low) (vtable slots 0x168/0x20, global lookup, then call)
extern "C" void* sub_140a13c30(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a13c30_unused* unused /* src: GUESS (low) */, BGSBaseAlias* arg /* src: GUESS (low) */) {
    void* owner = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* manager = GameVM_pInstance;  // src: GUESS (low)
    void* child = (*(void* (**)(void*, unsigned, void*))(*(char**)owner + 0x20))(owner, 0x8b, arg);  // src: GUESS (low)
    return SkyrimVM_RegisterEventKey(manager, child);
}
