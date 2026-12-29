// name: Papyrus_Alias_UnregisterForUpdateGameTime  // src: EXE (Papyrus native registration "Alias"."UnregisterForUpdateGameTime")
// sub_140a14120: vfunc(+0x168) on a1, vfunc(+0x20)(0x8b, aliasObject) on result, tail-call sub_1409d9990(DAT_1421a36e0, result)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include <windows.h>
#include "global_names.h"  // global names

// Opaque_140a14120_unused2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a14120_unused2;

extern "C" unsigned int SkyrimVM_UnregisterForUpdateGameTime(SkyrimVM* a, void* b);  // 1409d9990
extern "C" SkyrimVM* DAT_1421a36e0;

// Fetches a child object via vtable slot 0x168, then queries it with id 0x8b.
extern "C" unsigned int sub_140a14120(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a14120_unused2* unused2 /* src: GUESS (low) */, BGSBaseAlias* aliasObject /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low)
    SkyrimVM* globalObj = GameVM_pInstance;  // src: GUESS (medium)
    void* tailArg = (*(void* (**)(void*, int, void*))(*(char**)subObj + 0x20))(subObj, 0x8b, aliasObject);  // src: GUESS (low)
    return SkyrimVM_UnregisterForUpdateGameTime(globalObj, tailArg);
}
