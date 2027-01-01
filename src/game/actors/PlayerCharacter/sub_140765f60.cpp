// name: PlayerCharacter::LoadFormReference  // src: GUESS (confidence: medium) (reads a bool and form key from the load buffer, looks up the TESForm by key, then RTTI-casts into th)
#include "load_form.h"

extern "C" char DAT_1420de380[];

// -> false: nothing read; the form is stored as TESFaction, or null if it is none
extern "C" bool sub_140765f60(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESFaction_TypeDescriptor);
}
