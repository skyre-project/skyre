// name: ReadSpellItemFromTag  // src: GUESS (confidence: low) (reads a tag via ReadTag3, resolves the form key, dynamic-casts the result to SpellItem into the out )
#include "load_form.h"

extern "C" char DAT_1420dba18[];

// -> false: nothing read; the form is stored as SpellItem, or null if it is none
extern "C" bool sub_1401f2650(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, SpellItem_TypeDescriptor);
}
