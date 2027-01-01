// name: TESForm::LookupFormFromTagString  // src: GUESS (confidence: medium) (reads a u32 key from a string via ReadTag3, looks up the form by ID, dynamic-casts it, returns found)
#include "load_form.h"

extern "C" char DAT_1420de338[];

// -> false: nothing read; the form is stored as TESTopic, or null if it is none
extern "C" bool sub_14017aaa0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESTopic_TypeDescriptor);
}
