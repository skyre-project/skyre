// name: TESShout::LookupShoutByName  // src: GUESS (confidence: low) (resolves a name to a form key, looks up the form, dynamic-casts it to TESShout, returns success flag)
#include "load_form.h"

extern "C" char DAT_1420e0598[];

// -> false: nothing read; the form is stored as TESShout, or null if it is none
extern "C" bool sub_1401f2710(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESShout_TypeDescriptor);
}
