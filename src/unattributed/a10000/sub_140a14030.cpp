// name: Papyrus_Alias_UnregisterForSleep  // src: EXE (Papyrus native registration "Alias"."UnregisterForSleep")
// sub_140a14030: vtable dispatch (vfunc 0x168 then vfunc 0x20 with 0x8b) and tail-call sub_1409da280 with global
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSBaseAlias.h"
#include "types/SkyrimVM.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a14030_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a14030_unk00 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140a14030_unk00) == 0x28, "Struct_140a14030_unk00 layout");
}

namespace {
// Struct_140a14030_subObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a14030_subObj {
    Struct_140a14030_unk00* unk00;  // 00
};
static_assert(sizeof(Struct_140a14030_subObj) == 0x8, "Struct_140a14030_subObj layout");
}

// Opaque_140a14030_unused: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140a14030_unused;

extern "C" void* SkyrimVM_UnregisterForSleep(SkyrimVM* a, void* b);  // 1409da280
extern "C" SkyrimVM* DAT_1421a36e0;

typedef void* (*Fn1)(void*);
typedef void* (*Fn3)(void*, int, void*);

extern "C" void* sub_140a14030(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, Opaque_140a14030_unused* unused /* src: GUESS (low) */, BGSBaseAlias* arg /* src: GUESS (low) */) {
    Struct_140a14030_subObj* subObj = (Struct_140a14030_subObj*)((Fn1)(*(const BSScript__Internal__VirtualMachine_vtbl**)self)->GetObjectHandlePolicy1)(self);  // src: GUESS (low); class: GUESS (confidence: medium) (read, not recorded)
    SkyrimVM* globalVal = GameVM_pInstance;  // src: GUESS (medium)
    void* result = (*(Fn3*)(subObj->unk00)->unk20)(subObj, 0x8b, arg);  // src: GUESS (low)
    return SkyrimVM_UnregisterForSleep(globalVal, result);
}
