// name: GASSelection::GASSelection  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.900, 1 matched callees agree; declared GASSelection::GASSelection(GASEnvironment *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc3c70: object ctor -- base init, set two vptrs, virtual init call on sub-object at +0x20.
#include "types/GASEnvironment.h"
#include "types/GASSelection.h"
#include <windows.h>
#include "global_names.h"
extern "C" char DAT_141a36760[];
extern "C" char DAT_141a367a8[];
extern "C" void** GASObject_ctor_10f50(void** self, char* ctx);  // 140d10f50
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0

extern "C" void** sub_140dc3c70(GASSelection* self, GASEnvironment* environment) {
    GASObject_ctor_10f50((void**)self, (char*)environment);
    ((void**)self)[0] = GASSelection_vftable;
    self->objectInterface = GASSelection_vftable_GASObjectInterface;
    unsigned long long prototype = GASGlobalContext_GetPrototype((char*)(*(int64_t*)&environment->StringContext_pContext), 0x15);
    char* vp = (char*)self->objectInterface;
    (*(void (**)(void*, char*, unsigned long long))(vp + 0x68))(&self->objectInterface, (char*)&environment->StringContext_pContext, prototype);
    return (void**)self;
}
