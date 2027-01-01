// name: BGSProjectile::ReadProjectileFormRef  // src: GUESS (confidence: medium) (reads a tag from the load buffer, resolves the form ID, dynamic-casts the result to BGSProjectile, r)
#include "load_form.h"

extern "C" char DAT_1420dbda8[];

// -> false: nothing read; the form is stored as BGSProjectile, or null if it is none
extern "C" bool sub_14018e130(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSProjectile_TypeDescriptor);
}
