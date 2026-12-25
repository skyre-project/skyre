// name: GFxMovieRoot::Invoke  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.727, 2 matched callees agree; declared bool GFxMovieRoot::Invoke(char const *,GFxValue *,char const *,...))
// Formats a message via an optional handler or the +0x58 target, then dispatches the result if requested.
#include "types/GFxValue.h"
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GFxSprite.h"
#include "types/GFxMovieRoot.h"
#include <stdarg.h>
#include <stdint.h>

extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" GFxMovieRoot__InvokeAliasInfo* GFxMovieRoot_ResolveInvokeAlias(GFxMovieRoot* a1, void* a2);  // 140d50f80
extern "C" char GFxMovieRoot_InvokeAliasArgs(GFxMovieRoot* a1, void* a2, void* h, char* buf, const char* fmt, va_list va);  // 140d4b2e0
extern "C" char GFxSprite_InvokeArgs(GFxSprite* t, void* a2, char* buf, const char* fmt, va_list va);  // 140d62fb0
extern "C" void GFxMovieRoot_ASValue2GFxValue(GFxMovieRoot* a1, void* r, char* buf, void* a3);  // 140cf3700

extern "C" char sub_140d4b070(GFxMovieRoot* a1, void* a2, GFxValue* a3, const char* fmt, ...) {
    if (!a1->pLevel0Movie)
        return 0;
    va_list va;
    va_start(va, fmt);
    char buf[0x28];
    buf[0] = 0;
    char r;
    GFxMovieRoot__InvokeAliasInfo* h;
    if (a1->pInvokeAliases && (h = GFxMovieRoot_ResolveInvokeAlias(a1, a2)) != 0)
        r = GFxMovieRoot_InvokeAliasArgs(a1, a2, h, buf, fmt, va);
    else
        r = GFxSprite_InvokeArgs(a1->pLevel0Movie, a2, buf, fmt, va);
    if (r && a3) {
        GFxSprite* t = a1->pLevel0Movie;
        void* v = ((void* (*)(void*))t->vtbl->vf1C)(t);
        GFxMovieRoot_ASValue2GFxValue(a1, v, buf, a3);
    }
    GASValue_dtor(buf);
    return r;
}
