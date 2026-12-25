// name: Papyrus_ObjectReference_AddInventoryEventFilter  // src: EXE (Papyrus native registration "ObjectReference"."AddInventoryEventFilter")
// sub_140a44740: add inventory event filter to reference (validates item/formlist, error reporting paths)
#include "types/BSScript__IObjectHandlePolicy.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESContainer.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESBoundObject;
struct TESForm;
struct SkyrimVM;
struct Opaque_140a44740_filterList;
extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void SkyrimVM_AddInventoryEventFilter(SkyrimVM* mgr, void* form, TESBoundObject* filter);  // 1409da5f0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void sub_140a44740(BSScript__Internal__VirtualMachine* self /* src: GUESS (high) */, unsigned errorLevel /* src: GUESS (low) */, TESObjectREFR* container /* src: GUESS (medium) */, TESForm* filterForm /* src: GUESS (medium) */) {
    if (filterForm) {
        if (container->GetCalcLevel()) {
            TESObjectREFR* filterRef = filterForm->AsReference2();  // src: GUESS (low)
            unsigned char formType;  // src: GUESS (medium)
            if (filterRef)
                formType = *(unsigned char*)((char*)filterRef->data.objectReference + 0x1a);
            else
                formType = filterForm->formType;
            // 0x5b is a fixed form type id accepted without the helper check
            if (formType == 0x5b || TESContainer_ContainerCanHoldType(formType)) {
                BSScript__IObjectHandlePolicy* inventoryOwner = (BSScript__IObjectHandlePolicy*)((void* (*)(void*))(*(const TESObjectREFR_vtbl**)(self))->GetRefCount)(self);  // src: GUESS (low)
                Opaque_140a44740_filterList* filterList = (Opaque_140a44740_filterList*)inventoryOwner->GetHandleForObject(0x3d, container);  // src: GUESS (low)
                SkyrimVM_AddInventoryEventFilter(GameVM_pInstance, filterList, (TESBoundObject*)filterForm);
            } else {
                SkyrimScript_LogFormError(filterForm, "is not a valid inventory item or form list", self, errorLevel, 2);
            }
        } else {
            SkyrimScript_LogFormError(container, "is not a container, and so cannot have inventory filters", self, errorLevel, 2);
        }
    } else {
        ((void (*)(void*, const char*, unsigned, int))(*(const TESObjectREFR_vtbl**)(self))->ClearDataComponent)(
            self, "Cannot add a None inventory event filter to this reference", errorLevel, 2);
    }
}
