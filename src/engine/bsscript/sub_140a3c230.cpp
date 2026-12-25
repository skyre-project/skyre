// name: Papyrus_LeveledSpell_AddForm  // src: EXE (Papyrus native registration "LeveledSpell"."AddForm")
// sub_140a3c230: leveled-list add-form dispatcher (null check, vfunc validity check, add or error report).
#include "types/BGSScene.h"
#include "types/TESForm.h"
#include "types/TESLevSpell.h"
#include "types/BSScript__Internal__VirtualMachine.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESLeveledList;
extern "C" void TESLeveledList_AddScriptAddedLeveledObject(TESLeveledList* a, TESForm* b, unsigned short c, unsigned short d, TESForm* e);  // 1401ea230
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a3c230(BSScript__Internal__VirtualMachine* list /* src: GUESS (medium) */, unsigned int errCode /* src: GUESS (low) */, TESLevSpell* owner /* src: GUESS (medium) */, TESForm* form /* src: GUESS (medium) */, unsigned short count /* src: GUESS (low) */) {
    // Reject a null form before touching its type byte at +0x1A.
    if (form) {
        // owner+0x30 is a sub-object; its vfunc at slot 7 validates the form's type byte.
        if ((*(unsigned char (**)(void*, unsigned int))(*(char**)&static_cast<TESLeveledList&>(*owner) + 0x38))(
                &static_cast<TESLeveledList&>(*owner), form->formType)) {
            TESLeveledList_AddScriptAddedLeveledObject(&static_cast<TESLeveledList&>(*owner), owner, count, 1, form);
        } else {
            SkyrimScript_LogFormError(form, "Cannot add invalid form to leveled spell", list, errCode, 2);
        }
    } else {
        // Null form: report through the list's vfunc at slot 2.
        list->PostErrorToLogger_2("Cannot add form None to leveled list", errCode, 2);
    }
}
