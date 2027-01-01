// name: ReadEnchantmentFormFromBuffer  // src: GUESS (confidence: low) (reads a tagged key via ReadTag3, looks up the form by ID, dynamic-casts it to EnchantmentItem into t)
#include "load_form.h"

extern "C" char DAT_1420dc380[];

// -> false: nothing read; the form is stored as EnchantmentItem, or null if it is none
extern "C" bool sub_14017a5a0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, EnchantmentItem_TypeDescriptor);
}
