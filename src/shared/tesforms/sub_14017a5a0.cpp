// name: ReadEnchantmentFormFromBuffer  // src: GUESS (confidence: low) (reads a tagged key via ReadTag3, looks up the form by ID, dynamic-casts it to EnchantmentItem into t)
// sub_14017a5a0: call sub_140637ab0 for a key, resolve via sub_1401e5860, dynamic_cast to EnchantmentItem into *a2, return the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14017a5a0_enchantmentOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14017a5a0_enchantmentOut {
    void* enchantment;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14017a5a0_enchantmentOut) == 0x8, "Struct_14017a5a0_enchantmentOut layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc380[];

extern "C" bool sub_14017a5a0(BGSLoadGameBuffer* s /* src: GUESS (medium) */, Struct_14017a5a0_enchantmentOut* enchantmentOut /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (high)
    bool found = s->ReadTag3(&key);  // src: GUESS (medium)  // reads the tagged key from the buffer
    TESForm* form = TESForm_GetFormByNumericID((unsigned)key);  // src: GUESS (medium)  // resolve the form by ID
    enchantmentOut->enchantment = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, EnchantmentItem_TypeDescriptor, 0);  // src: GUESS (medium)  // RTDynamicCast to EnchantmentItem
    return found;  // src: GUESS (low)
}
