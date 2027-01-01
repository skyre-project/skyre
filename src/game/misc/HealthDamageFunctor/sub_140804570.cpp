// name: HealthDamageFunctor::ParseExplosionForm  // src: GUESS (confidence: low) (parses a string key, looks up a form, casts it to BGSExplosion into an out-pointer, returns the pars)
#include "load_form.h"

extern "C" char DAT_1420dbd80[];

// -> false: nothing read; the form is stored as BGSExplosion, or null if it is none
extern "C" bool sub_140804570(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, BGSExplosion_TypeDescriptor);
}
