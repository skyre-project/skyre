// name: TESQuest::LookupByKeyString  // src: GUESS (confidence: medium) (parses key string via ReadTag3, looks up form by ID, dynamic_casts result to TESQuest)
#include "load_form.h"

extern "C" char DAT_1420de418[];

// -> false: nothing read; the form is stored as TESQuest, or null if it is none
extern "C" bool sub_14017aa40(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESQuest_TypeDescriptor);
}
