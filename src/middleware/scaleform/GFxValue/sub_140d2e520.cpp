// name: GASEnvironment::SetTargetOnConstruct  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.944, 1 matched callees agree; declared void GASEnvironment::SetTargetOnConstruct(GFxASCharacter *))
// sub_140d2e520: clears flag 0x2 at +0x186, stores a2 at +0xe8, caches sub_140d35710(a2) at +0xf8, stores a2->vfunc[0x1a0](a2) at +0xf0.
#include "types/GFxSprite.h"
#include "types/GASEnvironment.h"
extern "C" unsigned char GFxCharacter_GetVersion(void* p);  // 140d35710

extern "C" void* sub_140d2e520(GASEnvironment* self, GFxSprite* ptarget) {
    self->environmentFlags &= 0xfd;
    *(void**)&self->Target = ptarget;
    self->StringContext_SWFVersion = GFxCharacter_GetVersion(ptarget);
    void* result = ((void* (*)(void*))ptarget->vtbl->vf34)(ptarget);
    self->StringContext_pContext = (GASGlobalContext*)result;
    return result;
}
