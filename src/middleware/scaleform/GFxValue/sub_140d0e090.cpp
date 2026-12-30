// name: GASValue::ToNumber  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.462, 5 matched callees agree; declared double GASValue::ToNumber(GASEnvironment *)const)
// sub_140d0e090 -- Scaleform-AS2-style Value -> number conversion (ToNumber(env)), returns double in xmm0.
//   Value: {u8 type; u64 @+8 payload (double / int32 / char** / object); u64 @+0x10; u8 @+0x18}.
//   0/10: env->[0xf8]-1 > 5 ? NaN : 0   | 1: env->[0xf8] > 6 ? NaN : 0   | 2: bool ? 1.0 : 0
//   3: double  | 4: (double)int32 | 5: string -> sub_140d0dc20 parse (fail -> NaN)  | 7: NaN
//   6 (non-null) / 8: object -> ask the object interface (sub_140d0e5f0()) vfn[11] for its valueOf-like member
//     (depth counter @env+0x184 guards recursion, limit 0xff); if a callable comes back run it
//     (vfn[10] with a stack call-context), then recurse on the returned primitive (types 1..5), else NaN;
//     with no member fall back to iface->vfn[1](env) string -> atof.
// True extent 790 bytes (worklist 176 truncated).
#include "types/GASEnvironment.h"
#include <stdlib.h>

namespace {
// Struct_140d0e090_v: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e090_v {
    unsigned char _pad_0[0x8];
    double payload;  // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d0e090_v) == 0x10, "Struct_140d0e090_v layout");
}

namespace {
// Struct_140d0e090_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e090_unkF0 {
    unsigned char _pad_0[0x2C8];
    unsigned char valueOfString[0x8];  // 2C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d0e090_unkF0) == 0x2D0, "Struct_140d0e090_unkF0 layout");
}

namespace {
// Struct_140d0e090_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e090_obj {
    unsigned char _pad_0[0x10];
    unsigned char refCount[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e090_obj) == 0x18, "Struct_140d0e090_obj layout");
}
extern "C" {
double GASNumberUtil_NaN();  // returns NaN
void* GASValue_ToObjectInterface(void* v, void* env);  // object interface for the value (rcx/rdx passed through)
char StringToNumber(void* out, const char* s);  // string -> double parse
void GASValue_ResolveFunctionName(void* val, void* hold, void* env);
void GASFunctionRefBase_SetLocalFrame(void* hold, void* fn, unsigned char flag);
void GASFnCall_dtor(void* ctx);  // call-context dtor
void GRefCountBaseGC_323_ReleaseInternal(void* obj);  // ref-count zero handler
void GASValue_DropRefs(void* val);  // Value release
extern char vtbl_141a23588[];  // call-context vtable
}

namespace {
struct Val {
    unsigned char type;
    unsigned char pad[7];
    void* obj;
    void* fn;
    unsigned char flag;
};
struct Hold {
    void* obj;
    Struct_140d0e090_obj* self;
    unsigned char flags;
};
struct CallCtx {
    void* vtbl;
    Val* out;
    void* iface;
    void* a;
    void* b;
    unsigned char c;
    void* env;
    void* d;
};
}

extern "C" double sub_140d0e090(Val* v, GASEnvironment* env) {
    unsigned char t = v->type;
    if (t == 3) return ((Struct_140d0e090_v*)v)->payload;
    if (t == 4) return *(int*)&((Struct_140d0e090_v*)v)->payload;
    if (t == 5) {
        double d;
        if (StringToNumber(&d, **(char***)&((Struct_140d0e090_v*)v)->payload) != 0)
            return d;
        return GASNumberUtil_NaN();
    }
    if (t == 1) {
        if (env->StringContext_SWFVersion > 6)
            return GASNumberUtil_NaN();
        return 0.0;
    }
    if (t == 2) {
        if (*(char*)&((Struct_140d0e090_v*)v)->payload != 0)
            return 1.0;
        return 0.0;
    }
    if (t == 7)
        return GASNumberUtil_NaN();
    if (t == 6) {
        if (*(long long*)&((Struct_140d0e090_v*)v)->payload == 0)
            return 0.0;
    } else if (t != 8) {
        if (t != 0 && t != 10)
            return 0.0;
        if ((unsigned char)(env->StringContext_SWFVersion - 1) <= 5)
            return 0.0;
        return GASNumberUtil_NaN();
    }

    // object path
    Val member;
    member.type = 0;
    void** iface = (void**)GASValue_ToObjectInterface(v, env);  // retail 0x140d0e154: rcx/rdx = v/env untouched
    double result;
    if (env != 0 &&
        (*(char (**)(void*, void*, void*, void*))((char*)*iface + 0x58))(iface, &env->StringContext_pContext, ((Struct_140d0e090_unkF0*)(*(int64_t*)&env->StringContext_pContext))->valueOfString, &member) != 0) {
        unsigned short depth = env->FuncCallNestingLevel;
        env->FuncCallNestingLevel = depth + 1;
        if (depth < 0xff) {
            Val ret;
            ret.type = 0;
            Hold hold;
            bool run = true;
            if (member.type == 8) {
                hold.flags = 0;
                hold.obj = member.obj;
                if (hold.obj != 0) {
                    unsigned* rc = (unsigned*)((Struct_140d0e090_obj*)hold.obj)->refCount;
                    *rc = *rc + 1;
                    *rc = *rc & 0x8fffffffu;
                }
                hold.self = 0;
                if (member.fn != 0)
                    GASFunctionRefBase_SetLocalFrame(&hold, member.fn, member.flag & 1);
            } else if (member.type == 0xb) {
                GASValue_ResolveFunctionName(&member, &hold, env);
            } else {
                hold.flags = 0;
                hold.obj = 0;
                hold.self = 0;
                run = false;
            }
            if (run) {
                if (hold.obj != 0) {
                    CallCtx ctx;
                    ctx.vtbl = vtbl_141a23588;
                    ctx.out = &ret;
                    ctx.iface = iface;
                    ctx.a = 0;
                    ctx.b = 0;
                    ctx.c = 0;
                    ctx.env = env;
                    ctx.d = 0;
                    (*(void (**)(void*, void*, void*, int))((char*)*(void**)hold.obj + 0x50))(hold.obj, &ctx, hold.self, 0);
                    GASFnCall_dtor(&ctx);
                }
            }
            if (run && (unsigned char)(ret.type - 1) <= 4)
                result = sub_140d0e090(&ret, env);
            else
                result = GASNumberUtil_NaN();
            if (!(hold.flags & 2) && hold.obj != 0) {
                unsigned* rc = (unsigned*)((Struct_140d0e090_obj*)hold.obj)->refCount;
                if ((*rc & 0x3ffffffu) != 0) {
                    *rc = *rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal(hold.obj);
                }
            }
            hold.obj = 0;
            if (!(hold.flags & 1) && hold.self != 0) {
                unsigned* rc = (unsigned*)(hold.self)->refCount;
                if ((*rc & 0x3ffffffu) != 0) {
                    *rc = *rc - 1;
                    GRefCountBaseGC_323_ReleaseInternal(hold.self);
                }
            }
            hold.self = 0;
            if (ret.type >= 5)
                GASValue_DropRefs(&ret);
        } else {
            result = GASNumberUtil_NaN();
        }
        env->FuncCallNestingLevel = env->FuncCallNestingLevel - 1;
    } else if (v->type == 7) {
        result = GASNumberUtil_NaN();
    } else {
        const char* s = (const char*)(*(void* (**)(void*, void*))((char*)*iface + 8))(iface, env);
        if (s != 0)
            result = atof(s);
        else
            result = 0.0;
    }
    if (member.type >= 5)
        GASValue_DropRefs(&member);
    return result;
}
