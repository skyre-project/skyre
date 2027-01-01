// name: ReadSceneFormRef  // src: GUESS (confidence: low) (reads a key via ReadTag3, resolves it with TESForm::LookupByID, dynamic-casts the result to BGSScene)
#include "load_form.h"

extern "C" char DAT_1420de3f8[];

// -> false: nothing read; the form is stored as BGSScene, or null if it is none
extern "C" bool sub_14017a540(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSScene_TypeDescriptor);
}
