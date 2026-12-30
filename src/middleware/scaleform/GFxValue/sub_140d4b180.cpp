// name: GFxMovieRoot::InvokeAlias  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.375, 3 matched callees agree; declared bool GFxMovieRoot::InvokeAlias(char const *,GFxMovieRoot::InvokeAliasInfo const &,GASValue *,unsigned int))
// sub_140d4b180 -- Scaleform (GFx AS) invoke helper. Fails (false) when the movie/env at +0x58 is null. Otherwise
// holds a GC ref on the object in value[0] (refcount +0x10, AddRef = (rc+1) & 0x8FFFFFFF) and resolves the
// character handle value[1] against this (sub_140d37030, ref +0x8 bumped). Target = obj ? obj+0x20 :
// (character ? character+0x98 : null). Gets the AS environment via (+0x58)->vfunc 0xE0, copies value+0x10 into a
// stack temp (sub_140d0baa0 / dtor sub_140d0be30) and calls sub_140d26750(&tmp, a4, target, env, a5,
// top-of-stack index, a2). Releases the character (sub_140cf3270) and the GC ref (dec + sub_140cf6c80 when the
// count bits 0x3FFFFFF are nonzero), returns the call's bool.
#include "types/GFxMovieRoot__InvokeAliasInfo.h"
#include "types/GFxMovieRoot.h"
#include "types/GASValue.h"
#include "types/Struct_140d4b180.h"

namespace {
// Struct_140d4b180_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d4b180_obj {
    unsigned char _pad_0[0x20];
    unsigned char objectInterface[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b180_obj) == 0x28, "Struct_140d4b180_obj layout");
}

namespace {
// Struct_140d4b180_ch: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4b180_ch {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x8C];
    unsigned char objectInterface[0x8];  // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4b180_ch) == 0xA0, "Struct_140d4b180_ch layout");
}

namespace {
// Struct_140d4b180_env: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4b180_env {
    unsigned char _pad_0[0x10];
    long long stackTop;                    // 10  src: GUESS (medium)
    long long stackPageStart;                    // 18  src: GUESS (medium)
    unsigned char _pad_20[0x18];
    int stackPageCount;  // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
};
static_assert(sizeof(Struct_140d4b180_env) == 0x40, "Struct_140d4b180_env layout");
}
extern "C" char* GFxCharacterHandle_ResolveCharacter(void* handle, void* root);  // 140d37030
extern "C" void GASValue_ctor_0baa0(void* dst, void* src);  // 140d0baa0
extern "C" void GASValue_dtor(void* p);  // 140d0be30
extern "C" bool GAS_Invoke_26750(void* fn, void* out, char* target, char* env, int argBase, int stackTop, void* methodName);  // 140d26750
extern "C" void GRefCountNTSImpl_Release(char* character);  // 140cf3270
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* obj);  // 140cf6c80

namespace {
struct Env58 {
    virtual void v00();
    virtual void v08();
    virtual void v10();
    virtual void v18();
    virtual void v20();
    virtual void v28();
    virtual void v30();
    virtual void v38();
    virtual void v40();
    virtual void v48();
    virtual void v50();
    virtual void v58();
    virtual void v60();
    virtual void v68();
    virtual void v70();
    virtual void v78();
    virtual void v80();
    virtual void v88();
    virtual void v90();
    virtual void v98();
    virtual void vA0();
    virtual void vA8();
    virtual void vB0();
    virtual void vB8();
    virtual void vC0();
    virtual void vC8();
    virtual void vD0();
    virtual void vD8();
    virtual char* GetEnv();  // +0xE0
};
struct Tmp {
    char d[0x20];
};
}

extern "C" bool sub_140d4b180(GFxMovieRoot* self, void* methodName /* src: GUESS (medium) */, GFxMovieRoot__InvokeAliasInfo* value, GASValue* outValue /* src: GUESS (medium) */, int argCount /* src: GUESS (medium) */) {
    if ((void*)self->pLevel0Movie) {
        Struct_140d4b180* obj = (Struct_140d4b180*)value->ThisObject;
        if (obj) {
            obj->refCount = (obj->refCount + 1) & 0x8fffffff;
            obj = (Struct_140d4b180*)value->ThisObject;
        }
        Struct_140d4b180_ch* ch = 0;
        if ((void*)value->ThisChar) {
            ch = (Struct_140d4b180_ch*)GFxCharacterHandle_ResolveCharacter((void*)value->ThisChar, self);
            if (ch) ++ch->refCount;
        }
        char* target;
        if (obj)
            target = (char*)((Struct_140d4b180_obj*)obj)->objectInterface;
        else
            target = ch ? (char*)&ch->objectInterface : 0;
        Struct_140d4b180_env* env = (Struct_140d4b180_env*)((Env58*)(void*)self->pLevel0Movie)->GetEnv();
        Tmp tmp;
        GASValue_ctor_0baa0(&tmp, (char**)value + 2);
        int top = (int)((env->stackTop - env->stackPageStart) >> 5) + (env->stackPageCount * 0x20 - 0x20);
        bool r = GAS_Invoke_26750(&tmp, outValue, target, (char*)env, argCount, top, methodName);
        GASValue_dtor(&tmp);
        if (ch) GRefCountNTSImpl_Release((char*)ch);
        if (obj) {
            unsigned rc = obj->refCount;
            if (rc & 0x3ffffff) {
                obj->refCount = rc - 1;
                GRefCountBaseGC_323_ReleaseInternal((char*)obj);
            }
        }
        return r;
    }
    return false;
}
