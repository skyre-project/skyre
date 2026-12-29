// name: Papyrus_Alias_UnregisterForUpdate  // src: EXE (Papyrus native registration "Alias"."UnregisterForUpdate")
// sub_140a140d0: vtable dispatch via +0x168 then +0x20 (type 0x8b, a3), tail-calls sub_1409d95b0(global, result)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a140d0_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a140d0_unused2;
extern "C" unsigned int SkyrimVM_UnregisterForUpdate(SkyrimVM* a, void* b);  // 1409d95b0
extern "C" SkyrimVM* DAT_1421a36e0;

// Headers for this class are not available, so types stay as raw void* with casts.
extern "C" unsigned int sub_140a140d0(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a140d0_unused2* unused2 /* src: GUESS (low) */, BGSBaseAlias* param /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(void* (**)(void*, unsigned int, void*))(*(char**)subObj + 0x20))(subObj, 0x8b, param);  // src: GUESS (low)
    return SkyrimVM_UnregisterForUpdate(global, result);
}
