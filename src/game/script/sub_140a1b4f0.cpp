// name: Papyrus_ReferenceAlias_AddInventoryEventFilter  // src: EXE (Papyrus native registration "ReferenceAlias"."AddInventoryEventFilter")
// Add inventory event filter for a reference alias: validates the form, else reports an error.
#include "types/TESBoundObject.h"
#include "types/BSScript__IVirtualMachine.h"
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BGSRefAlias.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESBoundObject;
struct TESForm;
struct SkyrimVM;

struct VObj;

extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void SkyrimVM_AddInventoryEventFilter(SkyrimVM* mgr, void* item, TESBoundObject* object);  // 1409da5f0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void sub_140a1b4f0(BGSRefAlias* self /* src: GUESS (high) */, unsigned errorArg /* src: GUESS (low) */, BGSRefAlias* filterAlias /* src: GUESS (low) */, TESForm* form /* src: GUESS (high) */) {
    if (form) {
        TESObjectREFR* asRef = form->AsReference2();  // src: GUESS (low)
        char itemType;  // src: GUESS (medium)
        if (asRef)
            itemType = ((TESBoundObject*)asRef->data.objectReference)->formType;
        else
            itemType = form->formType;
        // Accept the None-like type 0x5b or anything sub_1401e0bf0 approves.
        if (itemType == 0x5b || TESContainer_ContainerCanHoldType(itemType)) {
            BSScript__IObjectHandlePolicy* container = (BSScript__IObjectHandlePolicy*)((BSScript__IVirtualMachine*)self)->GetObjectHandlePolicy1();  // src: GUESS (low)
            char* item = (char*)container->GetHandleForObject(0x8c, filterAlias);  // src: GUESS (low)
            SkyrimVM_AddInventoryEventFilter(GameVM_pInstance, item, (TESBoundObject*)form);
        } else {
            SkyrimScript_LogFormError(form, "is not a valid inventory item or form list", (BSScript__IVirtualMachine*)self, errorArg, 2);
        }
    } else {
        ((void (*)(void*, const char*, unsigned, int))(*(BGSRefAlias_vtbl**)(self))->InitItem)(
            self, "Cannot add a None inventory event filter to this reference alias", errorArg, 2);
    }
}
