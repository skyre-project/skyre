// name: GFxMovieRoot::InvokeArgs  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.720, 2 matched callees agree; declared bool GFxMovieRoot::InvokeArgs(char const *,GFxValue *,char const *,char *))
// Calls an ActionScript function of the movie by its name, with arguments as printf takes them. Returns false if it could not be called.
#include "types/GFxMovieRoot.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GFxSprite.h"
#include "types/GFxValue.h"
#include "gfx_fn_call.h"

extern "C" GFxMovieRoot__InvokeAliasInfo* GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* self, const char* functionName);  // 140d50f80: ResolveInvokeAlias
extern "C" bool GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* self, const char* functionName, GFxMovieRoot__InvokeAliasInfo* alias, gfx::Value* result,
                                             const char* argumentFormat, char* arguments);  // InvokeAliasArgs
extern "C" bool GFxSprite_InvokeArgs(GFxSprite* self, const char* functionName, gfx::Value* result, const char* argumentFormat,
                                     char* arguments);  // GFxSprite::InvokeArgs
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* self, void* environment, const gfx::Value* value, GFxValue* result);  // 140cf3700: ASValue2GFxValue

static __forceinline void* EnvironmentOf(GFxSprite* sprite) {
    return ((void* (*)(GFxSprite*))sprite->vtbl->vf1C)(sprite);  // GetASEnvironment
}

extern "C" bool sub_140d4b430(GFxMovieRoot* self, const char* functionName, GFxValue* result, const char* argumentFormat, char* arguments) {
    if (self->pLevel0Movie) {
        gfx::Value value;
        value.type = gfx::kUndefined;

        const bool hasAliases = self->pInvokeAliases != 0;
        GFxMovieRoot__InvokeAliasInfo* alias = hasAliases ? GFxMovieRoot_ResolveInvokeAlias(self, functionName) : nullptr;
        const bool isOk = alias ? GFxMovieRoot_InvokeAliasArgs(self, functionName, alias, &value, argumentFormat, arguments)
                                : GFxSprite_InvokeArgs(self->pLevel0Movie, functionName, &value, argumentFormat, arguments);
        if (isOk && result)
            GFxMovieRoot_ASValue2GFxValue(self, EnvironmentOf(self->pLevel0Movie), &value, result);
        GASValue_dtor(&value);
        return isOk;
    }
    return false;
}
