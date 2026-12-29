// name: Papyrus_LeveledActor_AddForm  // src: EXE (Papyrus native registration "LeveledActor"."AddForm")
// sub_140a3b0a0: leveled-list add-form dispatcher (None / invalid-form / valid-add paths).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESLevCharacter.h"
#include "types/TESForm.h"
#include <windows.h>
#include "global_names.h"  // global names
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESLeveledList;
struct VObj;
extern "C" char DAT_1419a5f08[];
extern "C" char DAT_1419a5f38[];
extern "C" void TESLeveledList_AddScriptAddedLeveledObject(TESLeveledList* a, TESForm* b, unsigned short c, unsigned short d, TESForm* e);  // 1401ea230
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a3b0a0(BSScript__Internal__VirtualMachine* self, unsigned formId /* src: GUESS (low) */, TESLevCharacter* levCharacter, TESForm* form, unsigned short itemCount /* src: GUESS (low) */) {
    if (form) {
        TESLeveledList* p = &static_cast<TESLeveledList&>(*levCharacter);  // src: GUESS (confidence: medium) (read off the code: p -> TESLeveledList)
        if (((unsigned char (*)(void*, unsigned char))(*(TESLeveledList_vtbl**)p)->GetCanContainFormsOfType)(p, form->formType)) {
            TESLeveledList_AddScriptAddedLeveledObject(&static_cast<TESLeveledList&>(*levCharacter), levCharacter, itemCount, 1, form);
        } else {
            SkyrimScript_LogFormError(form, str_CannotAddInvalidFormToLeveledActor, self, formId, 2);
        }
    } else {
        self->PostErrorToLogger_2(str_CannotAddFormNoneToLeveledList, formId, 2);
    }
}
