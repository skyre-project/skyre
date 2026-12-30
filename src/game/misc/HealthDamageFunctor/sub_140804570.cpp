// name: HealthDamageFunctor::ParseExplosionForm  // src: GUESS (confidence: low) (parses a string key, looks up a form, casts it to BGSExplosion into an out-pointer, returns the pars)
// sub_140804570: calls sub_140637ab0 for an int key, looks up a form via sub_1401e5860, dynamic-casts it to BGSExplosion into *a2, returns the bool.
#include "types/TESForm.h"
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

namespace {
// Struct_140804570_explosionOut: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140804570_explosionOut {
    void* explosion;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_140804570_explosionOut) == 0x8, "Struct_140804570_explosionOut layout");
}
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void* p, long from_off, void* from_td, void* to_td, int is_ref);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dbd80[];

extern "C" bool sub_140804570(BGSLoadGameBuffer* str /* src: GUESS (low) */, Struct_140804570_explosionOut* explosionOut /* src: GUESS (medium) */) {
    int key = 0;  // src: GUESS (medium)
    bool ok = str->ReadTag3(&key);  // src: GUESS (medium)
    TESForm* form = TESForm_GetFormByNumericID(key);  // src: GUESS (medium)
    // RTTI cast of the looked-up form to BGSExplosion
    explosionOut->explosion = RTDynamicCast_a97da(form, 0, TESForm_TypeDescriptor, BGSExplosion_TypeDescriptor, 0);
    return ok;  // src: GUESS (low)
}
