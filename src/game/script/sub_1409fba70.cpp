// name: Papyrus_ActiveMagicEffect_AddInventoryEventFilter  // src: EXE (Papyrus native registration "ActiveMagicEffect"."AddInventoryEventFilter")
// sub_1409fba70: add-inventory-event-filter validator; dispatches on item form type and reports errors.
#include "types/ActiveEffect.h"
#include "types/TESObjectREFR.h"
#include "types/TESForm.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESBoundObject;
struct TESForm;
struct SkyrimVM;

struct VObj;

extern "C" bool TESContainer_ContainerCanHoldType(char type);  // 1401e0bf0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" void SkyrimVM_AddInventoryEventFilter(SkyrimVM* a, void* b, TESBoundObject* c);  // 1409da5f0
extern "C" SkyrimVM* DAT_1421a36e0;

extern "C" void sub_1409fba70(VObj* self /* src: GUESS (low) */, unsigned errorArg /* src: GUESS (low) */, ActiveEffect* eventData /* src: GUESS (low) */, TESForm* item /* src: GUESS (high) */) {
    if (item) {
        TESObjectREFR* ref = item->AsReference2();  // src: GUESS (medium)
        char formType;  // src: GUESS (medium)
        if (ref)
            formType = *((char*)*(char**)&ref->data.objectReference + 0x1a);
        else
            formType = ((char*)item)[0x1a];
        if (formType == 0x5b || TESContainer_ContainerCanHoldType(formType)) {
            void* listObj = (*(void* (**)(VObj*))(*(char**)self + 0x168))(self);  // src: GUESS (low)
            void* filter = (*(void* (**)(void*, int, void*))(*(char**)listObj + 0x20))(listObj, 0x8e, eventData);  // src: GUESS (low)
            SkyrimVM_AddInventoryEventFilter(GameVM_pInstance, filter, (TESBoundObject*)item);
        } else {
            SkyrimScript_LogFormError(item, "is not a valid inventory item or form list", (BSScript__IVirtualMachine*)self, errorArg, 2);
        }
    } else {
        (*(void (**)(VObj*, const char*, unsigned, int))(*(char**)self + 0x10))(
            self, "Cannot add a None inventory event filter to this effect", errorArg, 2);
    }
}
