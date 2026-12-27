// MountDismountEndHandler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/MountDismountEndHandler.h
#include "types/Actor.h"
#include "types/MountDismountEndHandler.h"
#include <windows.h>
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void Actor_SetMountDismount(Actor* self, char flag);  // 140686420
extern "C" void operator_delete_sized(void**, unsigned long long);  // 1415a743c
extern "C" char DAT_141937e30[];

// sub_1407ced60  name: MountDismountEndHandler::executeHandler  // src: LE_MAP (?executeHandler@MountDismountEndHandler@@MAE_NAAVActor@@ABVBSFixedStringCI@@@Z, matched by vtable slot 0x1 of MountDismountEndHandler)
char MountDismountEndHandler::executeHandler(Actor* actor /* src: GUESS (medium) */) {
    SKD_FN(1407ced60);
    Actor* spmount /* name src: FO4_PDB */ = 0;  // name was: mount (GUESS medium)
    try {
        if (actor->GetMount((char**)&spmount)) {
            Actor_SetMountDismount(actor, 0);
            Actor_SetMountDismount(spmount, 0);
        }
        if (spmount) {
            BSHandleRefObject* refSub = &static_cast<BSHandleRefObject&>(*spmount);  // src: GUESS (medium)
            // Refcount lives at +0x28; the last release destroys the sub-object via its vtable.
            if ((_InterlockedDecrement((volatile long*)&spmount->_refCount) & 0x3FF) == 0)
                refSub->DeleteThis();  // src: COMMONLIB (NiRefObject::DeleteThis, slot 1)
        }
    } catch (...) {
        throw;
    }
    return 1;
}

// sub_1407d4390  name: MountDismountEndHandler::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IHandlerFunctor<Actor,BSFixedStringCI>; the LE vtable of the class has the same number of slots and this function there; 21 of 21 other sourced functions in this slot have the name)
MountDismountEndHandler* MountDismountEndHandler::DeletingDtor(unsigned int flags) {
    SKD_FN(1407d4390);
    *((void**)this) = IHandlerFunctor_Actor_BSFixedStringCI_vftable;
    if (flags & 1)
        operator_delete_sized((void**)this, 0x10);
    return this;
}
