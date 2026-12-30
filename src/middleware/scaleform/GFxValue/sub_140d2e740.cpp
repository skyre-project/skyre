// name: GASEnvironment::SetVariable  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 3 matched callees agree; declared bool GASEnvironment::SetVariable(GASString const &,GASValue const &,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *,bool))
// locals: src: GUESS (confidence: medium) (named from their use)
// Scaleform GFx ActionScript environment: SetVariable-style path resolution.
#include "types/GASValue.h"
#include "types/GASEnvironment.h"
#include "types/GFxASCharacter.h"

namespace {
// Struct_140d2e740_path: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d2e740_path {
    unsigned char _pad_0[0x14];
    unsigned int hashFlags;  // 14  src: GUESS (medium)
};
}

namespace {
// Struct_GASEnvironment_StringContext_pContext: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_GASEnvironment_StringContext_pContext {
    unsigned char _pad_0[0x10];
    long long unk10;  // 10
};
}

namespace {
// Struct_140d2e740_off: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d2e740_off {
    unsigned char _pad_0[0x8];
    int scopeFlags;  // 08  src: GUESS (low)
};
}

namespace {
// Struct_140d2e740_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e740_e {
    unsigned char _pad_0[0x25E0];
    unsigned int extensionFlags;  // 25E0  src: GUESS (low)
};
static_assert(sizeof(Struct_140d2e740_e) == 0x25E4, "Struct_140d2e740_e layout");
}

namespace {
// Struct_140d2e740_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e740_ref {
    char* text;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140d2e740_ref) == 0x18, "Struct_140d2e740_ref layout");
}

namespace {
// Struct_140d2e740_v32: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d2e740_v32 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d2e740_v32) == 0x14, "Struct_140d2e740_v32 layout");
}

namespace {
// Struct_140d2e740_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e740_a1 {
    unsigned char _pad_0[0xE8];
    long long unkE8;                    // E8
    long long unkF0;                    // F0
};
static_assert(sizeof(Struct_140d2e740_a1) == 0xF8, "Struct_140d2e740_a1 layout");
}

namespace {
// Struct_140d2e740_a4: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d2e740_a4 {
    long long entries;                    // 00  src: GUESS (medium)
    int entryCount;                          // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_140d2e740_a4) == 0x10, "Struct_140d2e740_a4 layout");
}
struct Obj;
typedef unsigned long long u64;

extern "C" void GASStringNode_ReleaseNode(Obj* o);  // 140d0a7e0
extern "C" void* GASValue_ctor_0b700(char* dst, char* src);  // 140d0b700
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GASValue_assign(unsigned char* dst, unsigned char* src);  // 140d0be80
extern "C" long long* GASValue_ToDebugString(char* v, long long* out, long long ctx);  // 140d0df10
extern "C" long long GASValue_ToObjectInterface(char* v, long long ctx);  // 140d0e5f0
extern "C" long long GASEnvironment_FindLocal(char* environment, u64* name);  // 140d248c0
extern "C" void GFxLogBase_LogAction(long long a1, const char* fmt, ...);  // 140d2b810
extern "C" void GASEnvironment_LogScriptError(char* self, const char* pfmt, ...);  // 140d2b910
extern "C" const char* crt_strchr_a97e0(const char* s, int c);  // 1415a97e0
extern "C" void GASEnvironment_FindVariable(void* env, void* ctx, int a, long long* ref);  // 140d24f00

namespace {
struct Ctx {
    void* name;
    void* tmp;
    void* scopes;
    void* zero;
    void* res;
    int z;
};
template <class R, class... A>
__forceinline R vcall(void* o, int off, A... a) {
    return ((R(*)(void*, A...))(*(void**)(*(char**)o + off)))(o, a...);
}
}

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" bool sub_140d2e740(GASEnvironment* self, long long*** path, GASValue* value, Struct_140d2e740_a4* pwithStack, bool doDisplayErrors) {
    char res[32];
    char buffer[32];
    long long valueAddr = (long long)value;
    void* envObj = self->Target;
    Struct_140d2e740_e* e = (Struct_140d2e740_e*)vcall<long long>(envObj, 0xA8);
    if ((unsigned char)(e->extensionFlags >> 2) & 1) {
        Struct_140d2e740_ref* ref;
        char* tmp = (char*)GASValue_ctor_0b700(buffer, (char*)valueAddr);
        GASValue_ToDebugString(tmp, (long long*)&ref, (long long)self);
        GASValue_dtor(buffer);
        GFxLogBase_LogAction((long long)self, "-------------- %s = %s\n", (const char*)**path, (const char*)ref->text);
        if (--ref->refCount == 0)
            GASStringNode_ReleaseNode((Obj*)ref);
    }
    unsigned f = *(unsigned*)&((Struct_140d2e740_path*)(*path))->hashFlags;
    if (((unsigned char)(f >> 25) & 1) == 0) {
        if ((f & 0x4000000) == 0) {
            const char* name = (const char*)**path;
            if (!crt_strchr_a97e0(name, 0x3A) && !crt_strchr_a97e0(name, 0x2F) && !crt_strchr_a97e0(name, 0x2E)) {
                *(unsigned*)&((Struct_140d2e740_path*)(*path))->hashFlags |= 0x6000000u;
                goto LABEL_10;
            }
            *(unsigned*)&((Struct_140d2e740_path*)(*path))->hashFlags |= 0x4000000u;
        }
        {
            Struct_140d2e740_v32* varName = (Struct_140d2e740_v32*)((Struct_GASEnvironment_StringContext_pContext*)(*(int64_t*)&self->StringContext_pContext))->unk10;
            Ctx ctx;
            res[0] = 0;
            ctx.name = path;
            ctx.scopes = pwithStack;
            ctx.tmp = buffer;
            ctx.zero = 0;
            ctx.res = res;
            ctx.z = 0;
            ++varName->refCount;
            buffer[0] = 0;
            GASEnvironment_FindVariable(self, &ctx, 0, (long long*)&varName);
            unsigned char r = res[0];
            if (r != 0 && r != 0xA) {
                long long* targetObject = (long long*)GASValue_ToObjectInterface(res, (long long)self);
                if (targetObject) {
                    char flag = 0;
                    ((void (*)(void*, void*, void*, long long, char*))(*(void**)(*(char**)targetObject + 0x18)))(targetObject, self, &varName, valueAddr, &flag);
                    GASValue_dtor(buffer);
                    if (--varName->refCount == 0)
                        GASStringNode_ReleaseNode((Obj*)varName);
                    GASValue_dtor(res);
                    return true;
                }
            } else if (doDisplayErrors && vcall<char>(self, 0x8)) {
                GASEnvironment_LogScriptError((char*)self, "Error: SetVariable failed: can't resolve the path \"%s\"\n", (const char*)**path);
            }
            GASValue_dtor(buffer);
            if (--varName->refCount == 0)
                GASStringNode_ReleaseNode((Obj*)varName);
            GASValue_dtor(res);
            return false;
        }
    }
LABEL_10:
    if (pwithStack) {
        long long i = pwithStack->entryCount - 1;
        if (i >= 0) {
            long long off = i << 4;
            long long* scopeObject;
            for (;;) {
                long long scopeCharacter = *(long long*)(off + pwithStack->entries);
                if (((Struct_140d2e740_off*)((char*)off + pwithStack->entries))->scopeFlags >= 0) {
                    scopeObject = (long long*)(scopeCharacter + 0x98);
                    if (!scopeCharacter) scopeObject = 0;
                } else {
                    scopeObject = (long long*)(scopeCharacter + 0x20);
                    if (!scopeCharacter) scopeObject = 0;
                }
                buffer[0] = 0;
                if (scopeObject) {
                    if (((char (*)(void*, void*, void*, void*))(*(void**)(*(char**)scopeObject + 0x20)))(scopeObject, self, path, buffer))
                        break;
                }
                GASValue_dtor(buffer);
                off -= 0x10;
                if (--i < 0) goto LABEL_35;
            }
            char flag = 0;
            ((void (*)(void*, void*, void*, long long, char*))(*(void**)(*(char**)scopeObject + 0x18)))(scopeObject, self, path, valueAddr, &flag);
            GASValue_dtor(buffer);
            return true;
        }
    LABEL_35:
        valueAddr = (long long)value;
    }
    {
        long long local = GASEnvironment_FindLocal((char*)self, (u64*)path);
        if (local) {
            GASValue_assign((unsigned char*)local, (unsigned char*)valueAddr);
        } else {
            char* targetInterface = (char*)&((GFxASCharacter*)(*(void**)&self->Target))->objectInterface;
            char flag = 0;
            ((void (*)(void*, void*, void*, long long, char*))(*(void**)(*(char**)targetInterface + 0x18)))(targetInterface, self, path, valueAddr, &flag);
        }
        return true;
    }
}
