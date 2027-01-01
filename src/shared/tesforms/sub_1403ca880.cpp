// name: ReadColorFormReference  // src: GUESS (confidence: medium) (reads a tagged form key from the load buffer, looks up the form, dynamic-casts it to BGSColorForm, r)
#include "load_form.h"

extern "C" char desc_1420e6a98[];

// -> false: nothing read; the form is stored cast to the type, or null
extern "C" bool sub_1403ca880(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, desc_1420e6a98);
}
