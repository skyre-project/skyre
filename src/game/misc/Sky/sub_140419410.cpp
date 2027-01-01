// name: Sky::LoadClimate  // src: GUESS (confidence: medium) (reads a form key from the load buffer via ReadTag3, looks up the form, casts it to TESClimate into t)
#include "load_form.h"

extern "C" char DAT_1420e4a58[];

// -> false: nothing read; the form is stored as TESClimate, or null if it is none
extern "C" bool sub_140419410(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESClimate_TypeDescriptor);
}
