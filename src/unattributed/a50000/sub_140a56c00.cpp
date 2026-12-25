// name: ObjectReference::IsContainerEmpty  // src: GUESS (confidence: high) (the whole work of the Papyrus native ObjectReference.IsContainerEmpty (sub_140a46060) is this call on its object)
// sub_140a56c00: container check; reports "is not a container" on failure, else tail-calls sub_1402383b0.
#include "types/TESForm.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
struct BSScript__IVirtualMachine;
struct TESContainer;
struct TESForm;
struct TESObjectREFR;
struct VObj;
extern "C" TESContainer* TESObjectREFR_GetCalcLevel_e8660(TESObjectREFR* a);  // 1402e8660
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0
extern "C" unsigned long long TESObjectREFR_GetInventoryChanges(char* a);  // 14022b2c0
extern "C" long long InventoryChanges_GetCount(InventoryChanges* a, bool b, unsigned c);  // 1402383b0

extern "C" long long sub_140a56c00(TESForm* item /* src: GUESS (medium) */, VObj* obj /* src: GUESS (low) */, unsigned flags /* src: GUESS (low) */) {
    // Not a container: report the error via the dispatcher and bail out.
    if (!TESObjectREFR_GetCalcLevel_e8660((TESObjectREFR*)item)) {
        SkyrimScript_LogFormError(item, "is not a container", (BSScript__IVirtualMachine*)obj, flags, 2);
        return 0;
    }
    InventoryChanges* containerHandle = (InventoryChanges*)TESObjectREFR_GetInventoryChanges((char*)item);  // src: GUESS (medium)
    if (!containerHandle)
        return 0;
    return InventoryChanges_GetCount(containerHandle, true, 0);
}
