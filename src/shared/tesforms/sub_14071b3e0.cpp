// name: TESForm::LoadFormReference  // src: GUESS (confidence: medium) (reads an int key via ReadTag3, resolves it with LookupByID, dynamic-casts the result into the out po)
#include "load_form.h"

extern "C" char DAT_1420dc358[];

// -> false: nothing read; the form is stored as BGSListForm, or null if it is none
extern "C" bool sub_14071b3e0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSListForm_TypeDescriptor);
}
