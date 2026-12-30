// name: GASMathCtorFunction::Register  // src: LE_MAP (?Register@GASMathCtorFunction@@SA?AVGASFunctionRef@@PAVGASGlobalContext@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db7eb0 -- Scaleform interface object factory for the "Math" class: allocates a 0x70 object
// built by sub_140db7490 (handle -> result slot a1), then a 0xa8 class object that is registered in the
// ctx table at a2+0xa0 (key 0x19) and handed to the a2[0xaa] interface (vfunc +0x50) with the result slot
// as a variant (name slot = a2+0xd8).  Returns a1.  No EH frame in retail.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "global_names.h"

namespace {
// Struct_140db7eb0_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db7eb0_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db7eb0_vt) == 0x58, "Struct_140db7eb0_vt layout");
}

namespace {
// Struct_140db7eb0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7eb0_a2 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db7eb0_a2) == 0x288, "Struct_140db7eb0_a2 layout");
}

namespace {
// Struct_140db7eb0_v13: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7eb0_v13 {
    unsigned char _pad_0[0x20];
    char* objectInterface;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db7eb0_v13) == 0x28, "Struct_140db7eb0_v13 layout");
}

namespace {
// Struct_140db7eb0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db7eb0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db7eb0_v8) == 0x14, "Struct_140db7eb0_v8 layout");
}

namespace {
// Struct_140db7eb0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db7eb0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    long long pProto;  // 30
    unsigned char _pad_38[0x30];
    void* gasPrototypeGASMathGASEnvironmentVtbl;                        // 68  src: GUESS (medium)
    long long unk70;                    // 70
    long long unk78;                    // 78
    unsigned char unk80;                // 80
    unsigned char _pad_81[0x7];
    long long unk88;                    // 88
    long long unk90;                    // 90
    unsigned char unk98;                // 98
    unsigned char _pad_99[0x7];
    long long unkA0;  // A0
};
static_assert(sizeof(Struct_140db7eb0_v7) == 0xA8, "Struct_140db7eb0_v7 layout");
}
extern "C" char DAT_141a341b8[];
extern "C" char DAT_141a34200[];
extern "C" char DAT_141a342a8[];
extern "C" char DAT_141a342f0[];
extern "C" char DAT_141a34398[];
extern "C" char DAT_141a343a0[];
extern "C" char DAT_141a343e8[];
extern "C" char DAT_141a34490[];

extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void* GASMathCtorFunction_ctor(void* self, void** ctx);  // 140db7490

namespace {
struct CtxVal {
    long long* p;
    unsigned char t;
};
// 0x20-byte variant (type byte, slot at +8)
struct Var {
    unsigned char type;
    char pad[31];
};
struct KV {
    int* key;
    long long* val;
};
typedef void (*IfaceFn)(void* self, void* ctxVal, void* name, void* var, unsigned char* mode);

inline void release(long long o) {
    if (o) {
        int c = ((GRefCountBaseGC_323*)o)->RefCount;
        if ((c & 0x3FFFFFF) != 0) {
            ((GRefCountBaseGC_323*)o)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)o);
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140db7eb0(GASFunctionRef* functionRef, Struct_140db7eb0_a2* object /* src: GUESS (low) */) {
    CtxVal stringContext;
    Var propertyBuffer;
    int propertyFlags;
    long long copy;
    KV kv;

    stringContext.p = (long long*)object;
    stringContext.t = 8;
    char* alloc = (char*)((long long*)object)[0xA4];
    void* obj = (*(void* (**)(void*, long long))(*(char**)alloc + 0x50))(alloc, 0x70);
    void* mathCtorFunction = 0;
    if (obj)
        mathCtorFunction = GASMathCtorFunction_ctor(obj, (void**)&stringContext);
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = mathCtorFunction;
    functionRef->LocalFrame = 0;

    alloc = (char*)((long long*)object)[0xA4];
    Struct_140db7eb0_v7* mathObject = (Struct_140db7eb0_v7*)(*(void* (**)(void*, long long, long long))(*(char**)alloc + 0x50))(alloc, 0xA8, 0);
    if (mathObject) {
        Struct_140db7eb0_v8* prototype = (Struct_140db7eb0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0(mathObject, (void**)&stringContext);
        mathObject->__vftable = GASMath_vftable;
        mathObject->objectInterfaceVtable = GASMath_vftable_GASObjectInterface;
        if (mathObject->pProto == 0) {
            unsigned char mode = 3;
            propertyBuffer.type = 0xA;
            GASObject_SetMemberRaw((long long*)&mathObject->objectInterfaceVtable, (long long*)&stringContext, &object->protoName, (char*)&propertyBuffer,
                                   &mode);
            GASValue_dtor((char*)&propertyBuffer);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        release(mathObject->pProto);
        mathObject->pProto = (unsigned long long)prototype;
        mathObject->unk80 = 0;
        mathObject->unk70 = 0;
        mathObject->unk78 = 0;
        mathObject->unk98 = 0;
        mathObject->unk88 = 0;
        mathObject->unk90 = 0;
        mathObject->unkA0 = 0;
        mathObject->__vftable = GASPrototype_GASMath_GASEnvironment_vftable;
        mathObject->objectInterfaceVtable = GASPrototype_GASMath_GASEnvironment_vftable_20;
        mathObject->gasPrototypeGASMathGASEnvironmentVtbl = GASPrototype_GASMath_GASEnvironment_vftable_68;
        GASObject_SetConstMemberRaw((char*)&mathObject->gasPrototypeGASMathGASEnvironmentVtbl, (char*)mathObject, (long long**)&stringContext, functionRef);
        mathObject->__vftable = DAT_141a343a0;
        mathObject->objectInterfaceVtable = DAT_141a343e8;
        mathObject->gasPrototypeGASMathGASEnvironmentVtbl = DAT_141a34490;
        mathObject->RefCount = (mathObject->RefCount + 1) & 0x8FFFFFFF;
    } else {
        mathObject = 0;
    }

    copy = (long long)mathObject;
    propertyFlags = 0x19;
    kv.key = &propertyFlags;
    kv.val = &copy;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)object + 0xA0), (long long*)object + 0xA0, (void**)&kv, 0xB8908FFCB768F01EULL);
    release(copy);

    Struct_140db7eb0_v13* objectProto = (Struct_140db7eb0_v13*)((long long*)object)[0xAA];
    unsigned char mode2 = 0;
    Struct_140db7eb0_vt* vt = (Struct_140db7eb0_vt*)objectProto->objectInterface;
    unsigned char* var = GASValue_ctor_0baa0((unsigned char*)&propertyBuffer, functionRef);
    (*(IfaceFn*)vt->unk50)(&objectProto->objectInterface, &stringContext, (long long*)object + 0x1B, var, &mode2);
    GASValue_dtor((char*)&propertyBuffer);
    release((long long)mathObject);
    return functionRef;
}
