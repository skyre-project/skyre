// name: Sky::LoadRegion  // src: GUESS (confidence: medium) (reads a formID via ReadTag3, looks it up with LookupByID, dynamic-casts to TESRegion, returns found )
#include "load_form.h"

extern "C" char DAT_1420e2098[];

// -> false: nothing read; the form is stored as TESRegion, or null if it is none
extern "C" bool sub_140419470(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESRegion_TypeDescriptor);
}
