// name: ResolveFormIDFromText  // src: GUESS (confidence: low) (parses text to an int key, looks up TESForm by ID, dynamic_casts the result into the output pointer)
#include "load_form.h"

extern "C" char DAT_1420e63d8[];

// -> false: nothing read; the form is stored as BGSMaterialType, or null if it is none
extern "C" bool sub_1408045d0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSMaterialType_TypeDescriptor);
}
