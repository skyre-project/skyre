// name: Papyrus_ObjectReference_IsActivateChild  // src: EXE (Papyrus native registration "ObjectReference"."IsActivateChild")
// sub_140a46020: Papyrus native: arg None -> false; else sub_140a5d7a0(self+0x14 (form id), arg).
// A leaf without unwind data (not in functions_all.csv); written from the retail bytes (gaps3, 2026-11-22):
//   test r9,r9; je F; mov ecx,[r8+0x14]; mov rdx,r9; jmp sub_140a5d7a0; F: xor al,al; ret
// sub_140a5d7a0 is TESForm::FindChildByFormID (known name, comment use only).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
struct Character;
extern "C" char SkyrimScript_RecursiveParentSearch(unsigned int formId /* src: GUESS (medium) */, Character* arg /* src: GUESS (medium) */);  // 140a5d7a0

extern "C" char sub_140a46020(BSScript__Internal__VirtualMachine* vm /* src: GUESS (low) */, unsigned stackId /* src: GUESS (low) */, TESObjectREFR* self /* src: GUESS (medium) */, TESObjectREFR* arg /* src: GUESS (medium) */) {
    (void)vm;
    (void)stackId;
    // A None argument can never match a keyword, so return false early.
    if (!arg)
        return 0;
    return SkyrimScript_RecursiveParentSearch(self->formID, (Character*)arg);
}
