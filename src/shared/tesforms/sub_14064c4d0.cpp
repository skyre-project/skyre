// name: BGSLoadGameBuffer::LoadFormID<Projectile>  // src: FO4_PDB (order: between 14064bc70 and 14064c6e0; same size, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 92, here 92)
// sub_14064c4d0: calls sub_140637ab0 for a key, maps it via sub_1401e5860, dynamic-casts to Projectile into *a2, returns the first result.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names
struct TESForm;

namespace {
// Struct_14064c4d0_out: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064c4d0_out {
    void* projectile;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_14064c4d0_out) == 0x8, "Struct_14064c4d0_out layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_142108f58[];

extern "C" bool sub_14064c4d0(BGSLoadGameBuffer* key /* src: GUESS (low) */, Struct_14064c4d0_out* out /* src: GUESS (medium) */) {
    unsigned formKey = 0;  // src: GUESS (medium) filled by sub_140637ab0 via out pointer
    bool ok = key->ReadTag3((int*)&formKey);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(formKey);  // src: GUESS (medium) lookup result
    // RTTI cast of the looked-up form to the Projectile type descriptor
    out->projectile = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, Projectile_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
