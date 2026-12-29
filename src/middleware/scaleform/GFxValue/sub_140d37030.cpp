#include "types/GFxCharacterHandle.h"
// name: GFxCharacterHandle::ResolveCharacter  // src: SCALEFORM_SDK (declared in GFxCharacter.h; the character it points at, else found by its path in the movie root)
// Returns *(long long*)((char*)a1 + 8) if non-null, else tail-calls sub_140d47dd0(a2, (char*)a1 + 0x18).


extern "C" long long GFxMovieRoot_FindTarget(void* self, void* path);  // 140d47dd0

extern "C" long long sub_140d37030(GFxCharacterHandle* self, void* poot) {
    long long result = (long long)self->pCharacter;
    if (!result)
        return GFxMovieRoot_FindTarget(poot, &self->NamePath);
    return result;
}
