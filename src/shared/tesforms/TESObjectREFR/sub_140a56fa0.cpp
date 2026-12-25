// name: SkyrimScript::`anonymous namespace'::GetItemCount  // src: LE_MAP (?GetItemCount@?A0xfa5e5c7d@SkyrimScript@@YAIPAVTESObjectREFR@@PAVTESForm@@PAVIVirtualMachine@BSScript@@I@Z, matched by unique string "None is not a valid inventory item")
// Inventory container helper: counts |matches| over a container (or matches a single item) and reports invalid types.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/InventoryChanges.h"
#include "types/TESContainer.h"
#include "types/TESObjectMISC.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct VObj;
extern "C" unsigned int* ExtraDataList_GetContainerReferenceHandle(void* a, void* out);  // 140164c80
extern "C" unsigned int TESObjectREFR_GetInventoryChanges(void* a);  // 14022b2c0
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

namespace {
__forceinline int abs32(int x) { return (x ^ (x >> 31)) - (x >> 31); }
__forceinline int call_1402395c0(void* a, void* b) {
    return ((InventoryChanges*)a)->GetObjectCount((TESForm*)b);
}
}

extern "C" int sub_140a56fa0(TESObjectREFR* container /* src: GUESS (medium) */, TESObjectMISC* item /* src: GUESS (medium) */, BSScript__Internal__VirtualMachine* obj /* src: GUESS (low) */, unsigned int ctx /* src: GUESS (low) */) {  // src: GUESS (confidence: medium) (read off the code: vcall BSScript__Internal__VirtualMachine)
    unsigned count = 0;  // src: GUESS (low)
    if (!container->GetCalcLevel()) {
        // Not a container: report through the script dispatcher and bail out.
        SkyrimScript_LogFormError((const TESForm*)container, "is not a container", obj, ctx, 2);
        return 0;
    }
    if (item) {
        InventoryChanges* key = (InventoryChanges*)(((void* (*)(char*))TESObjectREFR_GetInventoryChanges)((char*)container));  // src: GUESS (medium)
        if (key) {
            if (item->IsBoundObject())
                return abs32(call_1402395c0(key, item));
            if (item->formType == 0x5b) {
                // Container-type form: walk its element list and sum matches.
                void** begin = 0;  // src: GUESS (medium)
                unsigned total = 0;  // src: GUESS (medium)
                if (*(unsigned*)&static_cast<TESFullName&>(*item))
                    begin = *(void***)&item->boundData.boundMin.x;
                for (;;) {
                    unsigned numEntries = *(unsigned*)&static_cast<TESFullName&>(*item);  // src: GUESS (low)
                    void** end = numEntries ? *(void***)&item->boundData.boundMin.x + numEntries : 0;  // src: GUESS (medium)
                    if (begin == end)
                        break;
                    TESForm* entry = (TESForm*)*begin;  // src: GUESS (medium)
                    if (entry->IsBoundObject())
                        total += abs32(call_1402395c0(key, entry));
                    ++begin;
                }
                return total;  // src: GUESS (low)
            }
            if (item->AsReference2()) {
                unsigned matchKey;  // src: GUESS (low)
                unsigned matchBuf[12];  // src: GUESS (low)
                unsigned* srcKey = container->GetHandle(&matchKey);  // src: GUESS (low)
                unsigned* found = ExtraDataList_GetContainerReferenceHandle(&item->numAlternateTextures, matchBuf);  // src: GUESS (low)
                count = (*found == *srcKey);
            } else {
                if (item->formType == 4)
                    return key->CountItemsWithKeyword(item);
                SkyrimScript_LogFormError((const TESForm*)item, "is not a valid inventory item", obj, ctx, 2);
            }
        }
    } else {
        // No item given: report through the object's own virtual handler.
        obj->PostErrorToLogger_2("None is not a valid inventory item", ctx, 2);
    }
    return count;  // src: GUESS (low)
}
