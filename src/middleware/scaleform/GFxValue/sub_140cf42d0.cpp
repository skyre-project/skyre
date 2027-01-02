// name: GFxMovieRoot::CreateArray  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.932, 3 matched callees agree; declared void GFxMovieRoot::CreateArray(GFxValue *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cf42d0: virtual-dispatch lookup via sub_140d2c5e0, then sub_140cf3700 on a 40-byte temp, then refcount release of the result.
#include "types/GASObject.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GFxSprite.h"
#include "types/GASArrayObject.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxTaggedValueSlot.h"

extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" GFxTaggedValueSlot* GASValue_ctor_0bb00(unsigned char* out, char* o);  // 140d0bb00
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a, void* b, void* c, void* d);  // 140cf3700

extern "C" void sub_140cf42d0(GFxMovieRoot* self, char* pvalue) {
    char buffer[40];
    GASEnvironment* environment = (GASEnvironment*)((void* (*)(void*))self->pLevel0Movie->vtbl->vf1C)(self->pLevel0Movie);
    GASObject* object = GASEnvironment_OperatorNew_2c5e0(environment,
                                                         (char *)environment->StringContext_pContext->pGlobal,
                                                         (char *)environment->StringContext_pContext + 0x20,
                                                         0,
                                                         0xFFFFFFFFu);
    GASValue_ctor_0bb00((unsigned char*)buffer, (char*)object);
    GFxMovieRoot_ASValue2GFxValue(self, environment, buffer, pvalue);
    GASValue_dtor(buffer);
    if (object) {
        unsigned eax = (unsigned int)(int32_t)object->RefCount;
        if (eax & 0x3FFFFFF) {
            object->RefCount = eax - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)object);
        }
    }
}
