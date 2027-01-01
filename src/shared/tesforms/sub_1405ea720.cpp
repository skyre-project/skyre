// name: BGSMusicType::LookupByEditorID  // src: GUESS (confidence: medium) (resolves editor ID to form key, looks up TESForm, RTTI-casts result to BGSMusicType)
#include "load_form.h"

extern "C" char DAT_1420de250[];

// -> false: nothing read; the form is stored as BGSMusicType, or null if it is none
extern "C" bool sub_1405ea720(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSMusicType_TypeDescriptor);
}
