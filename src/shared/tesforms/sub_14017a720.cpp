// name: LoadCombatStyleFormRef  // src: GUESS (confidence: low) (reads a key via ReadTag3, maps it through LookupByID, dynamic_casts the result to TESCombatStyle int)
#include "load_form.h"

extern "C" char DAT_1420de3a8[];

// -> false: nothing read; the form is stored as TESCombatStyle, or null if it is none
extern "C" bool sub_14017a720(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, TESCombatStyle_TypeDescriptor);
}
