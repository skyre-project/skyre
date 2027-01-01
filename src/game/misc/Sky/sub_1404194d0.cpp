// name: Sky_LookupFormFromString  // src: GUESS (confidence: medium) (parses a formID string, looks up the form, dynamic-casts it)
#include "load_form.h"

extern "C" char DAT_1420e4a30[];

// -> false: nothing read; the form is stored as TESWeather, or null if it is none
extern "C" bool sub_1404194d0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESWeather_TypeDescriptor);
}
