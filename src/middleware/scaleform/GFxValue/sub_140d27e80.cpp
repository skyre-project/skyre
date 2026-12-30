// name: GASEnvironment::GetVariable  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.400, 6 matched callees agree; declared bool GASEnvironment::GetVariable(GASString const &,GASValue *,GArrayLH_POD<GASWithStackEntry,323,GArrayDefaultPolicy> const *,GFxASCharacter * *,GASValue *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d27e80: recursive resolve/dispatch on an environment object (a1) for the value kinds 9 and 0xC
// held in a3. Returns the result of the initial check sub_140d243f0.
#include "types/GASEnvironment.h"
#include "types/GASStringNode.h"
#include "types/GASValue.h"
#include "types/GASString.h"
#include "types/GFxValueTagPayload.h"
#include "global_names.h"

namespace {
// Struct_DropRef_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_DropRef_a0 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_140d27e80_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d27e80_unkF0 {
    unsigned char _pad_0[0x1F8];
    unsigned char thisName[0x8];  // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d27e80_unkF0) == 0x200, "Struct_140d27e80_unkF0 layout");
}

namespace {
// Struct_140d27e80_v14: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d27e80_v14 {
    unsigned char _pad_0[0x8];
    int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d27e80_v14) == 0xC, "Struct_140d27e80_v14 layout");
}
extern "C" bool GASEnvironment_FindAndGetVariableRaw(char* env, void* args);  // 140d243f0
extern "C" bool GASEnvironment_GetVariableRaw(GASEnvironment* env, void* req);  // 140d28220
extern "C" long long GASValue_ToASCharacter(void* tmp, char* env);  // 140d0dda0
extern "C" long long GASValue_ToObject(void* tmp, char* env);  // 140d0e3b0
extern "C" void GASValue_GetPropertyValue(void* a, char* env, long long b, void* c);  // 140d0cfe0
extern "C" void GASValue_dtor(void* p);  // 140d0be30
extern "C" void GRefCountNTSImpl_Release(long long p);  // 140cf3270
extern "C" void GASValue_ToResolveHandler(void* v, void* out);  // 140d0ea60
extern "C" void GASPagedStack_GASValue_32_PushPage(void* p);  // 140cf6b80
extern "C" void GASPagedStack_GASValue_32_PopPage(void* p);  // 140cf69d0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* p);  // 140cf6c80
extern "C" void GASValue_DropRefs(void* v);  // 140d0cd70
extern "C" char DAT_141a23588[];

extern "C" unsigned char sub_140d27e80(GASEnvironment* self, GASString* varname, GASValue* presult, void* pwithStack, void* ppnewTarget, GASValue* powner, int excludeFlags);

namespace {
struct Args {
    void* a[5];
    int a7;
};
struct Req {
    void* p0;
    void* p1;
    void* p2;
    long long v51a;
    long long v51b;
    int v52;
};
struct Val {
    void* obj;
    void* ctx;
    unsigned char flags;
};
struct Cb {
    void* vt;
    void* a3;
    void* tgt;
    void* obj;                          // +0x18 (v41 lo)
    void* ctx;                          // +0x20 (v41 hi)
    unsigned char flags;
    char* env;
    int one;
    int idx;
};

__forceinline void DropRef(void* p) {
    if (p) {
        int c = ((Struct_DropRef_a0*)p)->unk10;
        if (c & 0x3ffffff) {
            ((Struct_DropRef_a0*)p)->unk10 = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" unsigned char sub_140d27e80(GASEnvironment* self, GASString* varname, GASValue* presult, void* pwithStack, void* ppnewTarget, GASValue* powner, int excludeFlags) {
    Args args;
    args.a[0] = varname;
    args.a[1] = presult;
    args.a[2] = pwithStack;
    args.a[3] = ppnewTarget;
    args.a[4] = powner;
    args.a7 = excludeFlags;
    unsigned char variableRaw = GASEnvironment_FindAndGetVariableRaw((char*)self, &args);

    if (variableRaw && presult->T == 9) {
        unsigned char tmp[32];
        Req req;
        req.p0 = ((Struct_140d27e80_unkF0*)(void*)self->StringContext_pContext)->thisName;
        req.p1 = tmp;
        req.p2 = pwithStack;
        tmp[0] = 0;
        req.v52 = 0;
        long long thisAddr = 0;
        req.v51a = 0;
        req.v51b = 0;
        Struct_140d27e80_v14* unkE8;
        if (GASEnvironment_GetVariableRaw(self, &req)) {
            unkE8 = (Struct_140d27e80_v14*)GASValue_ToASCharacter(tmp, (char*)self);
            if (unkE8) {
                ++unkE8->refCount;
            } else {
                long long ownerObject = GASValue_ToObject(tmp, (char*)self);
                if (ownerObject)
                    thisAddr = ownerObject + 0x20;
            }
            if (unkE8)
                thisAddr = (long long)unkE8 + 0x98;
        } else {
            unkE8 = (Struct_140d27e80_v14*)self->Target;
            if (unkE8) {
                ++unkE8->refCount;
                thisAddr = (long long)unkE8 + 0x98;
            }
        }
        GASValue_GetPropertyValue(presult, (char*)self, thisAddr, presult);
        GASValue_dtor(tmp);
        if (unkE8)
            GRefCountNTSImpl_Release((long long)unkE8);
        return variableRaw;
    }

    if (presult->T != 0xC)
        return variableRaw;

    unsigned char tmp2[32];
    tmp2[0] = 0;
    long long getterThis = 0;
    Struct_140d27e80_v14* object;
    if (sub_140d27e80(self, (GASString*)((Struct_140d27e80_unkF0*)(void*)self->StringContext_pContext)->thisName, (GASValue*)tmp2, pwithStack, 0, 0, 0)) {
        object = (Struct_140d27e80_v14*)GASValue_ToASCharacter(tmp2, (char*)self);
        if (!object) {
            long long characterObject = GASValue_ToObject(tmp2, (char*)self);
            if (characterObject)
                getterThis = characterObject + 0x20;
        } else {
            ++object->refCount;
        }
    } else {
        object = (Struct_140d27e80_v14*)self->Target;
        if (object)
            ++object->refCount;
    }

    Val resolved;
    GASValue_ToResolveHandler(presult, &resolved);
    *(unsigned long long*)&self->Stack += 0x20;
    GFxValueTagPayload* unk10 = (GFxValueTagPayload*)(void*)self->Stack;
    if ((unsigned long long)unk10 >= self->Stack_pPageEnd) {
        GASPagedStack_GASValue_32_PushPage((void**)&self->Stack);
        unk10 = (GFxValueTagPayload*)(void*)self->Stack;
    }
    unk10->valueType = 5;
    GASStringNode* node = varname->pNode;
    unk10->payload = node;
    ++node->RefCount;
    GASValue_DropRefs(presult);
    void* ctx = resolved.ctx;
    presult->T = 0;
    int index = (int)(((long long)(void*)self->Stack - (long long)(uint64_t)self->Stack_pPageStart) >> 5) + 0x20 * self->Stack_Pages_Size - 0x20;

    Cb cb;
    cb.vt = GASFnCall_vftable;
    cb.a3 = presult;
    cb.tgt = object ? (void*)((long long)object + 0x98) : (void*)getterThis;
    cb.obj = 0;
    cb.ctx = 0;
    cb.flags = 0;
    cb.env = (char*)self;
    cb.one = 1;
    cb.idx = index;
    (*(void (**)(void*, void*, void*, int))(*(char**)resolved.obj + 0x50))(resolved.obj, &cb, ctx, 0);

    unsigned char fl = cb.flags;
    cb.vt = GASFnCall_vftable;
    if (!(fl & 2)) {
        if (cb.obj) {
            DropRef(cb.obj);
            fl = cb.flags;
        }
    }
    cb.obj = 0;
    if (!(fl & 1))
        DropRef(cb.ctx);

    GASValue_dtor((void*)self->Stack);
    *(long long*)&self->Stack -= 0x20;
    if ((unsigned long long)(void*)self->Stack < (uint64_t)self->Stack_pPageStart)
        GASPagedStack_GASValue_32_PopPage((void**)&self->Stack);

    unsigned char f2 = resolved.flags;
    if (!(f2 & 2)) {
        if (resolved.obj) {
            DropRef(resolved.obj);
            f2 = resolved.flags;
        }
    }
    resolved.obj = 0;
    if (!(f2 & 1))
        DropRef(resolved.ctx);
    resolved.ctx = 0;

    GASValue_dtor(tmp2);
    if (object)
        GRefCountNTSImpl_Release((long long)object);
    return variableRaw;
}
