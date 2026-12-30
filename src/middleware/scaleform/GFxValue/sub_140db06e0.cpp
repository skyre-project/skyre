// name: GASStageCtorFunction::GetMember  // src: SCALEFORM_SDK (slot of a matched vtable 0.549, 1 matched callees agree; declared bool GASStageCtorFunction::GetMember(GASEnvironment *,GASString const &,GASValue *))
// sub_140db06e0 -- Scaleform AS2 Stage-like GetMember: when the movie's flag (+0x558) is set, resolves the
// property names "visibleRect" / "safeRect" / "originalRect" against the requested member name (*a3) and returns the
// matching rect as an AS Object via sub_140db0540; otherwise defers to sub_140d12890 (base GetMember).
#include "types/GASValue.h"
#include "types/GASStageCtorFunction.h"
#include "types/GASEnvironment.h"
#include "types/GASGlobalContext.h"

namespace {
// Struct_nameIs_node: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_nameIs_node {
    unsigned char _pad_0[0x8];
    long long unk08;                    // 08
    int unk10;                          // 10
};
}

namespace {
// Struct_nameIs_a3: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_nameIs_a3 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140db06e0_ctx: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db06e0_ctx {
    unsigned char _pad_0[0x558];
    unsigned char hasExtensions;  // 558  src: GUESS (low)
};
static_assert(sizeof(Struct_140db06e0_ctx) == 0x559, "Struct_140db06e0_ctx layout");
}
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, unsigned long long len, unsigned flags);  // 140d09b20
extern "C" void GASString_ResolveLowercase_Impl(void* self);  // 140d0aa20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" char* GASEnvironment_GetMovieRoot(char* a);  // 140d27d70
extern "C" char* GASStageCtorFunction_CreateRectangleObject(char* stageCtor, char* environment, float* rectInput);  // 140db0540
extern "C" void GASValue_assign(void* dst, void* src);  // 140d0be80
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" unsigned char GASObjectInterface_GetMember(char* a1, char* a2, void* a3, void* a4);  // 140d12890

namespace {
// Looks up the interned name `s`, compares it with the name node *a3 (by hash-pointer when the type tag is a
// string type <= 6, else by node identity), drops the temporary reference.
__forceinline bool nameIs(char* self, const char* s, unsigned long long len, char** a3) {
    unsigned char t = ((GASEnvironment*)self)->StringContext_SWFVersion;
    char* node = (char*)GASStringManager_CreateConstStringNode(*(char**)&((GASGlobalContext*)(((GASEnvironment*)self)->StringContext_pContext))->StringManager, s, len, 0);
    ++((Struct_nameIs_node*)node)->unk10;
    bool eq;
    if (t > 6) {
        eq = node == *a3;
    } else {
        if (!((Struct_nameIs_node*)node)->unk08)
            GASString_ResolveLowercase_Impl(node);
        char* o = *a3;
        if (!((Struct_nameIs_a3*)o)->unk08) {
            GASString_ResolveLowercase_Impl(o);
            o = *a3;
        }
        eq = ((Struct_nameIs_node*)node)->unk08 == ((Struct_nameIs_a3*)o)->unk08;
    }
    if (--((Struct_nameIs_node*)node)->unk10 == 0)
        GASStringNode_ReleaseNode(node);
    return eq;
}
}

extern "C" unsigned char sub_140db06e0(GASStageCtorFunction* stageCtor /* src: GUESS (medium) */, GASEnvironment* environment /* src: GUESS (medium) */, char** nameArg /* src: GUESS (medium) */, GASValue* dst /* src: GUESS (medium) */) {
    float rect[4];
    unsigned char tmp[0x20];
    Struct_140db06e0_ctx* ctx = (Struct_140db06e0_ctx*)(*(int64_t*)&environment->StringContext_pContext);
    if (ctx->hasExtensions == 1) {
        if (nameIs((char*)environment, "visibleRect", 0xb, nameArg)) {
            char* o = GASEnvironment_GetMovieRoot((char*)environment);
            (*(void (**)(char*, void*))(*(char***)o + 0xf8 / 8))(o, rect);
            goto build;
        }
        if (nameIs((char*)environment, "safeRect", 8, nameArg)) {
            char* o = GASEnvironment_GetMovieRoot((char*)environment);
            (*(void (**)(char*, void*))(*(char***)o + 0x110 / 8))(o, rect);
            if (rect[0] >= rect[2] || rect[1] >= rect[3]) {
                char* o2 = GASEnvironment_GetMovieRoot((char*)environment);
                const float* r = (*(const float* (**)(char*, void*))(*(char***)o2 + 0xf8 / 8))(o2, tmp);
                rect[0] = r[0];
                rect[1] = r[1];
                rect[2] = r[2];
                rect[3] = r[3];
            }
            goto build;
        }
        if (nameIs((char*)environment, "originalRect", 0xc, nameArg)) {
            char* o = GASEnvironment_GetMovieRoot((char*)environment);
            char* o2 = (*(char* (**)(char*))(*(char***)o + 8 / 8))(o);
            (*(void (**)(char*, void*))(*(char***)o2 + 0x50 / 8))(o2, rect);
            goto build;
        }
    }
    return GASObjectInterface_GetMember((char*)stageCtor, (char*)environment, nameArg, dst);
build:
    char* v = GASStageCtorFunction_CreateRectangleObject((char*)tmp, (char*)environment, rect);
    GASValue_assign(dst, v);
    GASValue_dtor(tmp);
    return 1;
}
