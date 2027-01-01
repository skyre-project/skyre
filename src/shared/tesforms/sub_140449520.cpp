// name: ReadCellFormReference  // src: GUESS (confidence: low) (reads a tag from a buffer, looks up the form by key, dynamic-casts it to TESObjectCELL, returns succ)
#include "load_form.h"

extern "C" char DAT_1420de160[];

// -> false: nothing read; the form is stored as TESObjectCELL, or null if it is none
extern "C" bool sub_140449520(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESObjectCELL_TypeDescriptor);
}
