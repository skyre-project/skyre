// HitFrameHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HitFrameHandler.h
#include "types/TESObjectREFR.h"
#include "types/NiObjectNET.h"
#include "types/HitFrameHandler.h"
#include "types/FixedStrings.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void Actor_MeleeAttack(void* self, unsigned char eq, unsigned char flag);  // 1406cbee0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407cccc0  name: HitFrameHandler::executeHandler  // src: LE_MAP (?executeHandler@HitFrameHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of HitFrameHandler)
// sub_1407cccc0: virtual-gated check; conditional sub_1406cbee0 call, then retags dword +0xc8 (0x2 -> 0x3 nibble) and returns success.
unsigned int HitFrameHandler::executeHandler(unsigned* obj /* src: GUESS (medium) */, unsigned long long* expectedKey /* src: GUESS (low) */) {
    SKD_FN(1407cccc0);
    if (!((TESObjectREFR*)obj)->IsDead(0)) {
        FixedStrings* singleton = FixedStrings_GetSingleton();  // src: GUESS (medium)
        bool eq = *(unsigned long long*)&singleton->left == *expectedKey;
        Actor_MeleeAttack(obj, eq, true);
    }
    unsigned flags = obj[0x32];  // src: GUESS (medium)
    if ((flags & 0xF0000000u) != 0x20000000u)
        return 0;
    obj[0x32] = (flags & 0xFFFFFFFu) | 0x30000000u;
    return 1;
}

// sub_1407d4150  name: HitFrameHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d4150: IHandlerFunctor<Actor,BSFixedStringCI> scalar deleting dtor (vptr store, optional free of 0x10 bytes)
HitFrameHandler* HitFrameHandler::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(1407d4150);
    // Reset the vtable pointer to this functor's base vtable.
    *(char**)this = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // Bit 0 of the flags requests freeing the 0x10-byte object.
    if ((deleteFlags & 1) != 0)
        operator_delete_sized(this, 0x10);
    return this;  // src: GUESS (low)
}
