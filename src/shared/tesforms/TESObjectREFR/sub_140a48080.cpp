// name: Papyrus_ObjectReference_RemoveAllInventoryEventFilters  // src: EXE (Papyrus native registration "ObjectReference"."RemoveAllInventoryEventFilters")
// sub_140a48080: vcall(a1,+0x168) -> vcall(result,+0x20)(0x3d,a3) -> tail sub_1409da960(DAT_1421a36e0, r)
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/SkyrimVM.h"
#include "types/TESObjectREFR.h"
#include "global_names.h"  // global names

// Opaque_140a48080_unusedArg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a48080_unusedArg;

extern "C" void* SkyrimVM_ReleaseRecursiveLock_da960(SkyrimVM* a, void* b);  // 1409da960
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void* sub_140a48080(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, Opaque_140a48080_unusedArg* unusedArg /* src: GUESS (low) */, TESObjectREFR* unkArg /* src: GUESS (low) */) {
    // Virtual lookups are kept as raw casts: the header slot signatures do not match these calls.
    void* obj = ((void* (*)(void*))(*(const TESObjectREFR_vtbl**)(self))->GetRefCount)(self);  // src: GUESS (low)
    SkyrimVM* global = GameVM_pInstance;  // src: GUESS (low)
    void* result = (*(void* (**)(void*, int, void*))(*(char**)obj + 0x20))(obj, 0x3d, unkArg);  // src: GUESS (low)
    return SkyrimVM_ReleaseRecursiveLock_da960(global, result);
}
