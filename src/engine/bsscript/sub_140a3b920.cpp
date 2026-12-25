// name: Papyrus_LeveledItem_AddForm  // src: EXE (Papyrus native registration "LeveledItem"."AddForm")
// Leveled-list add: validate form via vfunc at +0x38 then call sub_1401ea230, else error via sub_1409cf6e0 / vtable+0x10.
#include "types/TESLevItem.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;
struct TESLeveledList;
struct VObj;
extern "C" void TESLeveledList_AddScriptAddedLeveledObject(TESLeveledList* entries /* src: GUESS (low) */, TESForm* list /* src: GUESS (low) */, unsigned short count /* src: GUESS (low) */, unsigned short level /* src: GUESS (low) */, TESForm* form /* src: GUESS (medium) */);  // 1401ea230
extern "C" void SkyrimScript_LogFormError(const TESForm* form /* src: GUESS (medium) */, const void* message /* src: GUESS (medium) */, BSScript__IVirtualMachine* owner /* src: GUESS (medium) */, int severity /* src: GUESS (low) */, unsigned int tag /* src: GUESS (low) */);  // 1409cf6e0

extern "C" void sub_140a3b920(BSScript__Internal__VirtualMachine* self /* src: GUESS (medium) */, unsigned severity /* src: GUESS (low) */, TESLevItem* list /* src: GUESS (medium) */, TESForm* form /* src: GUESS (high) */, unsigned short count /* src: GUESS (low) */, short level /* src: GUESS (low) */) {
    if (form) {
        // Validate the form type through the list's vfunc at +0x38 before adding.
        if ((*(unsigned char (**)(void*, unsigned char))(*(char**)&static_cast<TESLeveledList&>(*list) + 0x38))(
                &static_cast<TESLeveledList&>(*list),
                form->formType)) {
            TESLeveledList_AddScriptAddedLeveledObject(&static_cast<TESLeveledList&>(*list), list, count, level, form);
        } else {
            SkyrimScript_LogFormError(form, "Cannot add invalid form to leveled item", self, severity, 2);
        }
    } else {
        // A null form is reported through the owner's vtable error slot.
        self->PostErrorToLogger_2("Cannot add form None to leveled list", severity, 2);
    }
}
