// name: GFx_SpriteGetTarget  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.667; declared GFxSprite * GFx_SpriteGetTarget(GASFnCall const &))
// sub_140d606c0 -- resolve the owner object: no parent (+0x10) -> *(ctx(+0x30) + 0xe8); parent of
// kind 2 (vtbl+0x10) -> parent - 0x98 (null-propagating); otherwise null.
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include "types/GASFnCall.h"

extern "C" GFxSprite* sub_140d606c0(GASFnCall* self) {
    long long r = 0;
    void** p = (void**)self->ThisPtr;
    if (p == 0) return (GFxSprite*)(self->Env->Target);
    typedef int (*Fn)(void*);
    if (((Fn)((*(void***)p)[2]))(p) == 2) {
        char* q = (char*)self->ThisPtr;
        r = q ? (long long)(q - 0x98) : r;
    }
    return (GFxSprite*)r;
}
