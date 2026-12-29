// name: Papyrus_Alias_RegisterForUpdateGameTime  // src: EXE (Papyrus native registration "Alias"."RegisterForUpdateGameTime")
// sub_140a13d30: vcall chain on a1 then tail-call sub_1409d96a0 with global and float arg
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

// Opaque_140a13d30_a2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a13d30_a2;
extern "C" long long SkyrimVM_RegisterForUpdateGameTime(SkyrimVM* a, float b, void* c, int d);  // 1409d96a0
extern "C" SkyrimVM* DAT_1421a36e0;
extern "C" long long sub_140a13d30(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a13d30_a2* a2 /* src: GUESS (low) */, BGSBaseAlias* aliasObject /* src: GUESS (low) */, float scale /* src: GUESS (low) */) {
    void* subObj = self->GetObjectHandlePolicy1();  // src: GUESS (low) vtbl slot 0x168 returns sub-object
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (medium) global passed to callee
    void* result = (*(void* (**)(void*, int, void*))(*(char**)subObj + 0x20))(subObj, 0x8b, aliasObject);  // src: GUESS (low) id 0x8b
    // tail call forwards to SkyrimVM::RegisterForUpdateGameTime (sub_1409d96a0)
    return SkyrimVM_RegisterForUpdateGameTime(global, scale, result, 0);
}
