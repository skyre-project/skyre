// name: PlayerCharacter::LoadPerkReference  // src: GUESS (confidence: low) (parses a tag into a form ID, looks up the form, RTTI-casts it to a perk, stores via out-pointer)
#include "load_form.h"

extern "C" char DAT_1420dc168[];

// -> false: nothing read; the form is stored as BGSPerk, or null if it is none
extern "C" bool sub_140765fc0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSPerk_TypeDescriptor);
}
