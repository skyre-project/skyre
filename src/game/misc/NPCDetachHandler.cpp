// NPCDetachHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NPCDetachHandler.h
#include "types/TESObjectREFR.h"
#include "types/NPCDetachHandler.h"
#include "global_names.h"  // global names
struct TESObjectREFR;
extern "C" void* TESObjectREFRSync_Remove(TESObjectREFR* p);  // 140304fd0
extern "C" char DAT_141937e30[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1407cef10  name: NPCDetachHandler::executeHandler  // src: LE_MAP (?executeHandler@NPCDetachHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of NPCDetachHandler)
// sub_1407cef10: calls sub_140304fd0(a2) and returns 1 (a1 unused).
char NPCDetachHandler::executeHandler(TESObjectREFR* detachTarget /* src: GUESS (low) */) {
    SKD_FN(1407cef10);
    TESObjectREFRSync_Remove(detachTarget);
    return 1;
}

// sub_1407d43f0  name: NPCDetachHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
// sub_1407d43f0: scalar deleting dtor - set vptr, conditional sized delete(this, 0x10), return this
NPCDetachHandler* NPCDetachHandler::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407d43f0);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    // bit 0 of flags requests freeing the object (sized delete of 0x10 bytes)
    if ((flags & 1) != 0)
        operator_delete_sized(this, 0x10u);
    return this;
}
