// name: ReadLocationRefTypeFromBuffer  // src: GUESS (confidence: low) (reads a tagged key from load buffer, looks up form by ID, dynamic-casts to BGSLocationRefType, store)
#include "load_form.h"

extern "C" char DAT_1420de220[];

// -> false: nothing read; the form is stored as BGSLocationRefType, or null if it is none
extern "C" bool sub_1403dd4b0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSLocationRefType_TypeDescriptor);
}
