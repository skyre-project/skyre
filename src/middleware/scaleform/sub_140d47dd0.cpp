// name: GFxMovieRoot::FindTarget  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.857, 1 matched callees agree; declared GFxASCharacter * GFxMovieRoot::FindTarget(GASString const &)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47dd0: if this->+0x58 is set and **a2 has dword +0x18 != 0, call obj->vf[0xE0] and tail-call sub_140d24cb0(result, a2, 0); else return 0.
#include "types/GASStringNode.h"
#include "types/GASString.h"
#include "types/GFxASCharacter.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
extern "C" GFxASCharacter* GASEnvironment_FindTarget(long long, void*, int);  // 140d24cb0

extern "C" GFxASCharacter* sub_140d47dd0(GFxMovieRoot* self, GASString* path) {
    GFxSprite* level0Movie = self->pLevel0Movie;
    if (!level0Movie || (path->pNode->Size) == 0)
        return nullptr;
    long long environment = ((long long (*)(void*))level0Movie->vtbl->vf1C)(level0Movie);
    return GASEnvironment_FindTarget(environment, path, 0);
}
