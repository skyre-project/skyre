// name: BGSDialogueBranch::LoadFromTag  // src: GUESS (confidence: medium) (parses a tag string to a form key, looks up the form, dynamic-casts it to BGSDialogueBranch, and ret)
#include "load_form.h"

extern "C" char DAT_1420de358[];

// -> false: nothing read; the form is stored as BGSDialogueBranch, or null if it is none
extern "C" bool sub_14017a480(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSDialogueBranch_TypeDescriptor);
}
