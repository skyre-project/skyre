// name: BGSHeadPart::GetHeadPartByName  // src: GUESS (confidence: low) (takes a name, resolves it to a form ID, dynamic-casts the result to BGSHeadPart for output)
#include "load_form.h"

extern "C" char DAT_1420e9480[];

// -> false: nothing read; the form is stored as BGSHeadPart, or null if it is none
extern "C" bool sub_1403ca8e0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSHeadPart_TypeDescriptor);
}
