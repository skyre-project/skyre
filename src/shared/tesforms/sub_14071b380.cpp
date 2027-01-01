// name: TESIdleForm::LookupIdleFormByKey  // src: GUESS (confidence: low) (resolves a key via ReadTag3 and LookupByID, then RTTI-casts the result to TESIdleForm)
#include "load_form.h"

extern "C" char DAT_1420dfd60[];

// -> false: nothing read; the form is stored as TESIdleForm, or null if it is none
extern "C" bool sub_14071b380(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESIdleForm_TypeDescriptor);
}
