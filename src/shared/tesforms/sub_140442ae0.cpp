// name: ResolveActorFromKey  // src: GUESS (confidence: low) (resolves key, dynamic-casts result to Actor)
#include "load_form.h"

extern "C" char DAT_1420df628[];

// -> false: nothing read; the form is stored as Actor, or null if it is none
extern "C" bool sub_140442ae0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, Actor_TypeDescriptor);
}
