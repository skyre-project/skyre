// name: Papyrus_FormList_Find  // src: EXE (Papyrus native registration "FormList"."Find")
// sub_140a2f580: if a4 != 0 tail-call sub_140320140(a3,a4); else report "Cannot find a None form" and return -1.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BGSListForm.h"
#include "types/BGSScene.h"
#include <windows.h>
#include <stdint.h>
#include "types/TESForm.h"

struct VObj;

extern "C" void SkyrimScript_LogFormError(TESForm* item, void* a2, BSScript__Internal__VirtualMachine* obj, int a4, unsigned a5);  // 1409cf6e0

extern "C" unsigned sub_140a2f580(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) */, unsigned lineNo /* src: GUESS (low) */, BGSListForm* item /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */) {
    if (form)
        return item->GetItemIndex(form);
    // Report the missing None form to the VM log and fail.
    SkyrimScript_LogFormError(item, "Cannot find a None form", vm, lineNo, 2);
    return 0xFFFFFFFFu;
}
