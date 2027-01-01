// name: TESForm::ResolveActorFromSaveBuffer  // src: GUESS (confidence: low) (reads a tag via ReadTag3, looks up the form by key, dynamic_casts it to TESActorBase, called from Lo)
#include "load_form.h"

extern "C" char DAT_1420de3d0[];

// -> false: nothing read; the form is stored as TESActorBase, or null if it is none
extern "C" bool sub_14017a600(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESActorBase_TypeDescriptor);
}
