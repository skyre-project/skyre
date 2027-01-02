// name: Papyrus_Game_GetPlayerGrabbedRef  // src: EXE (Papyrus native registration "Game"."GetPlayerGrabbedRef")
// sub_140a24df0 -- Papyrus native: look up the reference whose handle the player keeps at PlayerCharacter+0x8d8
// (sub_14017ed00 = handle -> NiPointer), drop the lookup's reference and return the raw pointer (retail returns rax
// after the release; None when the lookup fails). Written by cellfix4 from the retail asm (was a trap stub).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/BSHandleRefObject.h"
#include "types/NiRefObject.h"
#include <intrin.h>
#include "types/PlayerCharacter.h"
#include "global_names.h"  // global names

extern "C" PlayerCharacter* DAT_143230778;  // class: PlayerCharacter (te: singleton (methods retail calls on it + heap scan))
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer_7ed00(void* handle, void* out);  // 14017ed00

extern "C" char* sub_140a24df0(BSScript__Internal__VirtualMachine*, unsigned /*stackId*/, void* /*self*/) {
    unsigned handle = g_pPlayer->grabbedObject;
    TESObjectREFR* ref = nullptr;
    BSPointerHandleManagerInterface_GetSmartPointer_7ed00(&handle, &ref);
    if (!ref)
        return nullptr;
    NiRefObject* rc = (NiRefObject*)&static_cast<BSHandleRefObject&>(*ref);
    if (((_InterlockedExchangeAdd((volatile long*)&rc->_refCount, -1) - 1) & 0x3ff) == 0)
        rc->DeleteThis();
    return (char*)ref;
}
