// name: GFxMovieRoot::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.727, 2 matched callees agree; declared bool GFxMovieRoot::Invoke(char const *,GFxValue *,char const *,...))
// Formats a message via an optional handler or the +0x58 target, then dispatches the result if requested.
#include "types/GFxValue.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <stdarg.h>
#include <stdint.h>

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GFxMovieRoot__InvokeAliasInfo* GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* self, void* pstr);  // 140d50f80
extern "C" char GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* self, void* pmethodName, void* h, char* buf, const char* fmt, va_list va);  // 140d4b2e0
extern "C" char GFxSprite_InvokeArgs(GFxSprite* t, void* methodName, char* buf, const char* fmt, va_list va);  // 140d62fb0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, void* r, char* buf, void* tag);  // 140cf3700

extern "C" char sub_140d4b070(GFxMovieRoot* self /* src: GUESS (medium) */, void* methodName /* src: GUESS (high) */, GFxValue* tag /* src: GUESS (medium) */, const char* fmt, ...) {
    if (!self->pLevel0Movie)
        return 0;
    va_list va;
    va_start(va, fmt);
    char buf[0x28];
    buf[0] = 0;
    char r;
    GFxMovieRoot__InvokeAliasInfo* h;
    if (self->pInvokeAliases && (h = GFxMovieRoot_ResolveInvokeAlias(self, methodName)) != 0)
        r = GFxMovieRoot_InvokeAliasArgs(self, methodName, h, buf, fmt, va);
    else
        r = GFxSprite_InvokeArgs(self->pLevel0Movie, methodName, buf, fmt, va);
    if (r && tag) {
        GFxSprite* t = self->pLevel0Movie;
        void* v = ((void* (*)(void*))t->vtbl->vf1C)(t);
        GFxMovieRoot_ASValue2GFxValue(self, v, buf, tag);
    }
    GASValue_dtor(buf);
    return r;
}
