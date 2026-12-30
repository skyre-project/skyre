// name: BSPlatform::ResolvePath  // src: GUESS (confidence: low) (returns a string via optional provider at self+8, falling back to the input name when lookup fails)
#include "types/Struct_140a67f20.h"
#include "types/Struct_140a6caa0.h"
extern "C" char* sub_140a6d240(void* p, const void*);
extern "C" const char* GetCreationClubTitle(const char* s);  // 140604300

extern "C" const char* sub_140a68c40(Struct_140a67f20* self /* src: GUESS (low) */, const char* name /* src: GUESS (medium) */) {
    Struct_140a6caa0* provider = (Struct_140a6caa0*)self->contentProvider;  // src: GUESS (low)
    if (!provider)
        return GetCreationClubTitle(name);  // no provider: fall back to the mapped name
    const char* resolvedPath = sub_140a6d240(provider, name);  // src: GUESS (medium)
    if (!resolvedPath)
        return GetCreationClubTitle(name);  // lookup failed: fall back to the mapped name
    return resolvedPath;  // src: GUESS (low)
}
