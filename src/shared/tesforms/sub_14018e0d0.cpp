// name: BGSMessage::LookupByName  // src: GUESS (confidence: low) (resolves a string to a form key, looks up the TESForm, then RTTI-casts the result to BGSMessage)
#include "load_form.h"

extern "C" char DAT_1420de460[];

// -> false: nothing read; the form is stored as BGSMessage, or null if it is none
extern "C" bool sub_14018e0d0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSMessage_TypeDescriptor);
}
