// name: Papyrus_Actor_SetOutfit  // src: EXE (Papyrus native registration "Actor"."SetOutfit")
// sub_140a02770: set sleep/default outfit on actor (a5 selects sleep slot 0x220 vs default slot 0x218); reports error if outfit is None.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/TESObjectREFR.h"
#include "types/Actor.h"
#include "types/TESForm.h"
struct BSScript__IVirtualMachine;
struct TESForm;

namespace {
// Struct_140a02770_baseForm: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140a02770_baseForm {
    unsigned char _pad_0[0x218];
    void* defaultOutfit;                       // 218  src: GUESS (medium)
    void* sleepOutfit;                       // 220  src: GUESS (medium)
};
static_assert(sizeof(Struct_140a02770_baseForm) == 0x228, "Struct_140a02770_baseForm layout");
}
struct VObj;
extern "C" void sub_1403bf500(void* a, void* b);
extern "C" void sub_1403bf520(void* a, void* b);
extern "C" void SkyrimScript_LogFormError(const TESForm* item, const void* a2, BSScript__IVirtualMachine* obj, int a4, unsigned int a5);  // 1409cf6e0

extern "C" void sub_140a02770(BSScript__Internal__VirtualMachine* reporter /* src: GUESS (low) */, unsigned errorArg /* src: GUESS (low) */, Actor* self /* src: GUESS (medium) */, char* outfit /* src: GUESS (medium) */, char useSleepSlot /* src: GUESS (medium) */) {
    // Setting None is rejected with an error report.
    if (!outfit) {
        SkyrimScript_LogFormError(self, "Cannot set sleep or default outfit to None", reporter, errorArg, 2);
        return;
    }
    Struct_140a02770_baseForm* baseForm /* src: GUESS (low) */ = (Struct_140a02770_baseForm*)*(char**)&self->data.objectReference;
    if (useSleepSlot) {
        TESForm* currentOutfit /* src: GUESS (medium) */ = (TESForm*)baseForm->sleepOutfit;  // src: GUESS (confidence: low) (read off the code: currentOutfit -> TESForm)
        if (outfit == (char*)currentOutfit)
            return;
        self->RemoveOutfitItems(currentOutfit);
        sub_1403bf520(baseForm, outfit);
    } else {
        TESForm* currentOutfit /* src: GUESS (medium) */ = (TESForm*)baseForm->defaultOutfit;
        if (outfit == (char*)currentOutfit)
            return;
        self->RemoveOutfitItems(currentOutfit);
        sub_1403bf500(baseForm, outfit);
    }
    self->InitInventoryIfRequired(false);
    // Only non-flagged actors get the outfit re-applied.
    if ((self->formFlags & 0x800) == 0) {
        self->AddWornOutfit((TESForm*)outfit, 1);
    }
}
