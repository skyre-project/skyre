// name: BGSProjectile::ReadProjectileFormRef  // src: GUESS (confidence: medium) (reads a tag from the load buffer, resolves the form ID, dynamic-casts the result to BGSProjectile, r)
// sub_14018e130: calls sub_140637ab0 for a key, maps it via sub_1401e5860, dynamic_casts to BGSProjectile, stores to *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_14018e130_outProjectile: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14018e130_outProjectile {
    void* projectile;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14018e130_outProjectile) == 0x8, "Struct_14018e130_outProjectile layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbda8[];

// Key string -> numeric id -> form, then RTDynamicCast-style cast to the output slot.
extern "C" bool sub_14018e130(BGSLoadGameBuffer* key /* src: GUESS (medium) */, Struct_14018e130_outProjectile* outProjectile /* src: GUESS (medium) */) {
    int lookupId = 0;  // src: GUESS (low)
    bool found = key->ReadTag3(&lookupId);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(lookupId);  // src: GUESS (medium)
    outProjectile->projectile = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSProjectile_TypeDescriptor, 0);
    return found;  // src: GUESS (low)
}
