// name: GASValue::ToPrimitive  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.681, 15 matched callees agree; declared GASValue GASValue::ToPrimitive(GASEnvironment *,GASValue::Hint)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d0e690: resolve/copy a script Value (a1) into the out Value a2 within the context a3.
// Types 6..8 are invoked through the resolver object (vfunc +0x58) with a nesting guard (u16 depth at ctx+0x184);
// type 0xB is unwrapped through sub_140d0d4c0; others go through the plain copy sub_140d0b700.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASEnvironment.h"

namespace {
// Struct_140d0e690_unkF0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e690_unkF0 {
    unsigned char _pad_0[0x2C8];
    unsigned char lengthName[0x230];        // 2C8  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* stringManager;                       // 4F8  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e690_unkF0) == 0x500, "Struct_140d0e690_unkF0 layout");
}

namespace {
// Struct_140d0e690_cb: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e690_cb {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d0e690_cb) == 0x30, "Struct_140d0e690_cb layout");
}

namespace {
// Struct_140d0e690_v25: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d0e690_v25 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e690_v25) == 0x14, "Struct_140d0e690_v25 layout");
}

namespace {
// Struct_140d0e690_v18: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0e690_v18 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e690_v18) == 0x14, "Struct_140d0e690_v18 layout");
}

namespace {
// Struct_140d0e690_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0e690_v23 {
    unsigned char _pad_0[0x20];
    char* objectInterfaceVtable;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e690_v23) == 0x28, "Struct_140d0e690_v23 layout");
}

namespace {
// Struct_140d0e690_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0e690_v7 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0e690_v7) == 0x14, "Struct_140d0e690_v7 layout");
}
typedef unsigned long long u64;
typedef unsigned int u32;

extern "C" void GASValue_ResolveFunctionName(void* val, void* outPair, GASEnvironment* ctx);  // 140d0d4c0
extern "C" void GASValue_ctor_0b700(void* dst, void* src);  // 140d0b700
extern "C" void GASFunctionRefBase_SetLocalFrame(void* dst, void* obj, int flag);  // 140d17890
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* obj);  // 140cf6c80
extern "C" void* GASValue_ToObjectInterface(void* val, void* ctx);  // 140d0e5f0
extern "C" void GASFnCall_dtor(void* cb);  // 140cf3380
extern "C" void GASValue_DropRefs(void* val);  // 140d0cd70
extern "C" void* GASStringManager_CreateStringNode_09c80(void* tbl, void* key);  // 140d09c80
extern "C" void GASValue_ToStringImpl(void* val, void* out, void* ctx, int a, int b);  // 140d0ead0
extern "C" void GASStringNode_ReleaseNode(void* obj);  // 140d0a7e0
extern "C" void* GASValue_GetCharacterNamePath(void* val, void* ctx);  // 140d0cf70
extern "C" char vtbl_141a23588[];

namespace {
struct Value {
    unsigned char type;
    char pad[7];
    char* a;
    char* b;
    unsigned char flag;
};

__forceinline void Rel(char* o) {
    u32 r = ((GRefCountBaseGC_323*)o)->RefCount;
    if (r & 0x3FFFFFF) {
        ((GRefCountBaseGC_323*)o)->RefCount = r - 1;
        GRefCountBaseGC_323_ReleaseInternal(o);
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" Value* sub_140d0e690(Value* self, Value* environment, GASEnvironment* hint) {
    // v29: {obj a @0, obj b @8, flags @0x10}; also reused as a Value in the tail paths
    struct Pair {
        char* a;
        char* b;
        unsigned char flags;
    } P;
    Value V31;
    Value V39;
    u64 cb[8];
    char* textOut;
    unsigned char t = self->type;

    if ((unsigned char)(t - 6) > 2) {
        if (t == 0xB) {
            GASValue_ResolveFunctionName(self, &P, hint);
            Struct_140d0e690_v7* stringNode = (Struct_140d0e690_v7*)P.a;
            if (stringNode) {
                environment->type = 8;
                environment->flag = 0;
                environment->a = (char*)stringNode;
                ++stringNode->refCount;
                stringNode->refCount &= 0x8FFFFFFFu;
                char* localFrame = P.b;
                environment->b = 0;
                if (localFrame)
                    GASFunctionRefBase_SetLocalFrame(&environment->a, localFrame, P.flags & 1);
                if (!(P.flags & 2)) {
                    if (P.a)
                        Rel(P.a);
                }
                P.a = 0;
                if (!(P.flags & 1)) {
                    if (P.b)
                        Rel(P.b);
                }
                return environment;
            }
            P.a = 0;
            if (!(P.flags & 1)) {
                if (P.b)
                    Rel(P.b);
            }
        }
        GASValue_ctor_0b700(environment, self);
        return environment;
    }

    V31.type = 0;
    char* objectInterface = (char*)GASValue_ToObjectInterface(self, hint);
    if (hint && objectInterface &&
        (*(unsigned char (**)(char*, char*, char*, Value*))(*(char**)objectInterface + 0x58))(objectInterface, (char*)&hint->StringContext_pContext, (char*)((Struct_140d0e690_unkF0*)(*(int64_t*)&hint->StringContext_pContext))->lengthName, &V31)) {
        unsigned short funcCallNestingLevel = hint->FuncCallNestingLevel;
        V39.type = 0;
        hint->FuncCallNestingLevel = funcCallNestingLevel + 1;
        if (funcCallNestingLevel >= 0xFF) {
        L43:
            --hint->FuncCallNestingLevel;
            GASValue_ctor_0b700(environment, &V39);
            if (V39.type >= 5)
                GASValue_DropRefs(&V39);
            goto L58;
        }
        Struct_140d0e690_v18* functionObject;
        if (V31.type == 8) {
            functionObject = (Struct_140d0e690_v18*)V31.a;
            P.flags = 0;
            P.a = (char*)functionObject;
            if (functionObject) {
                ++functionObject->refCount;
                functionObject->refCount &= 0x8FFFFFFFu;
                functionObject = (Struct_140d0e690_v18*)P.a;
            }
            P.b = 0;
            if (!V31.b)
                goto L32;
            GASFunctionRefBase_SetLocalFrame(&P, V31.b, V31.flag & 1);
        } else {
            if (V31.type != 0xB) {
                P.flags = 0;
                P.a = 0;
                P.b = 0;
                goto L34;
            }
            GASValue_ResolveFunctionName(&V31, &P, hint);
        }
        functionObject = (Struct_140d0e690_v18*)P.a;
    L32:
        if (!functionObject)
            goto L35;
        cb[0] = (u64)vtbl_141a23588;
        cb[2] = (u64)objectInterface;
        cb[1] = (u64)&V39;
        *((char*)((Struct_140d0e690_cb*)cb)->unk28) = 0;
        cb[3] = 0;
        cb[4] = 0;
        cb[6] = (u64)hint;
        cb[7] = 0;
        (*(void (**)(char*, void*, char*, int))(*(char**)functionObject + 0x50))((char*)functionObject, cb, P.b, 0);
        GASFnCall_dtor(cb);
    L34:
        functionObject = (Struct_140d0e690_v18*)P.a;
    L35:
        if (!(P.flags & 2)) {
            if (functionObject)
                Rel((char*)functionObject);
        }
        P.a = 0;
        if (!(P.flags & 1)) {
            if (P.b)
                Rel(P.b);
        }
        goto L43;
    }

    if (self->type != 7) {
        if (self->type == 6) {
            Struct_140d0e690_v23* typeNode = (Struct_140d0e690_v23*)self->a;
            if (typeNode) {
                char* str = (*(char* (**)(char*, char*))(typeNode->objectInterfaceVtable + 8))((char*)&typeNode->objectInterfaceVtable, (char*)hint);
                if (str) {
                    Struct_140d0e690_v25* stringNode = (Struct_140d0e690_v25*)GASStringManager_CreateStringNode_09c80(((Struct_140d0e690_unkF0*)(*(int64_t*)&hint->StringContext_pContext))->stringManager, str);
                    bool z = (stringNode->refCount)++ == 0xFFFFFFFFu;
                    P.b = (char*)stringNode;
                    *(unsigned char*)&P = 5;
                    if (z)
                        GASStringNode_ReleaseNode(stringNode);
                    goto L55;
                }
            }
        }
    L52:
        GASValue_ToStringImpl(self, &textOut, hint, -1, 0);
        {
            Struct_140d0e690_v25* object = (Struct_140d0e690_v25*)textOut;
            u32 refCount = object->refCount;
            bool z = refCount == 0;
            object->refCount = refCount;
            P.b = (char*)object;
            *(unsigned char*)&P = 5;
            if (z)
                GASStringNode_ReleaseNode(object);
        }
        goto L55;
    }
    if (!self->a)
        goto L52;
    *(unsigned char*)&P = 5;
    P.b = *(char**)GASValue_GetCharacterNamePath(self, hint);
    ++((Struct_140d0e690_v25*)P.b)->refCount;
L55:
    GASValue_ctor_0b700(environment, &P);
    if (*(unsigned char*)&P >= 5)
        GASValue_DropRefs(&P);
L58:
    if (V31.type >= 5)
        GASValue_DropRefs(&V31);
    return environment;
}
