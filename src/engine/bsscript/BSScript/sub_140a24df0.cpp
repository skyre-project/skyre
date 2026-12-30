// name: Papyrus_Game_GetPlayerGrabbedRef  // src: EXE (Papyrus native registration "Game"."GetPlayerGrabbedRef")
// sub_140a24df0 -- Papyrus native: look up the reference whose handle the player keeps at PlayerCharacter+0x8d8
// (sub_14017ed00 = handle -> NiPointer), drop the lookup's reference and return the raw pointer (retail returns rax
// after the release; None when the lookup fails). Written by cellfix4 from the retail asm (was a trap stub).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

namespace {
// Struct_140a24df0_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140a24df0_ref {
    unsigned char _pad_0[0x20];
    unsigned char handleRef[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140a24df0_ref) == 0x28, "Struct_140a24df0_ref layout");
}
extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

extern "C" char* sub_140a24df0(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, void* /*self*/) {
    unsigned handle = g_pPlayer->grabbedObject;
    Struct_140a24df0_ref* ref = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref);
    if (!ref)
        return nullptr;
    NiRefObject* rc = (NiRefObject*)&ref->handleRef;
    if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3ff) == 0)
        rc->DeleteThis();
    return (char*)ref;
}
