// name: GASBooleanCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 4 matched callees agree; declared static GASFunctionRef GASBooleanCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db66f0 -- Scaleform interface object factory for the "Boolean" class: allocates a 0x70 object
// (base ctor sub_140d16080 with sub_140db63a0, vtables 141a33f20/141a33fa8; the handle stored in the result
// slot a1 is the allocation itself), then the 0xb0 class object (sub-vtable at +0x70), registers it in the
// ctx table at a2+0xa0 (key 5) and hands it to the a2[0xaa] interface (vfunc +0x50) with the result slot as
// a variant (name slot = a2+0x38).  Returns a1.  No EH frame in retail.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GASBooleanCtorFunction.h"
#include "global_names.h"

namespace {
// Struct_140db66f0_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db66f0_a2 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db66f0_a2) == 0x288, "Struct_140db66f0_a2 layout");
}

namespace {
// Struct_140db66f0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db66f0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db66f0_v8) == 0x14, "Struct_140db66f0_v8 layout");
}

namespace {
// Struct_140db66f0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db66f0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    long long pProto;  // 30
    unsigned char _pad_38[0x30];
    unsigned char unk68;  // 68
    unsigned char _pad_69[0x7];
    void* gasPrototypeGASBooleanObjectGASEnvironmentVtbl;                        // 70  src: GUESS (medium)
    long long unk78;                    // 78
    long long unk80;                    // 80
    unsigned char unk88;                // 88
    unsigned char _pad_89[0x7];
    long long unk90;                    // 90
    long long unk98;                    // 98
    unsigned char unkA0;                // A0
    unsigned char _pad_A1[0x7];
    long long unkA8;  // A8
};
static_assert(sizeof(Struct_140db66f0_v7) == 0xB0, "Struct_140db66f0_v7 layout");
}
extern "C" char DAT_141a33f20[];
extern "C" char DAT_141a33fa8[];
extern "C" char DAT_141a33c40[];
extern "C" char DAT_141a33c88[];
extern "C" char DAT_141a33d30[];
extern "C" char DAT_141a33d78[];
extern "C" char DAT_141a33e20[];
extern "C" char DAT_141a33e28[];
extern "C" char DAT_141a33e70[];
extern "C" char DAT_141a33f18[];
extern "C" char DAT_141a33c10[];

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASBooleanCtorFunction_GlobalCtor(char* fnCall);  // 140db63a0
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0

namespace {
struct CtxVal {
    long long* p;
    unsigned char t;
};
struct Var {  // 0x20-byte variant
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
extern "C" GASFunctionRef* sub_140db66f0(GASFunctionRef* functionRef, Struct_140db66f0_a2* object /* src: GUESS (low) */) {
    CtxVal stringContext;
    Var memberValue;
    int propertyFlags;
    long long copy;
    KV kv;

    stringContext.p = (long long*)object;
    stringContext.t = 8;
    char* alloc = (char*)((long long*)object)[0xA4];
    GASBooleanCtorFunction* booleanCtorFunction =
        (GASBooleanCtorFunction*)(*(void* (**)(void*, long long))(*(char**)alloc + 0x50))(alloc, 0x70);
    if (booleanCtorFunction) {
        GASCFunctionObject_ctor_16080((void**)booleanCtorFunction, (void**)&stringContext, (void*)GASBooleanCtorFunction_GlobalCtor);
        ((unsigned long long*)booleanCtorFunction)[0] = (unsigned long long)DAT_141a33f20;
        booleanCtorFunction->unk20 = DAT_141a33fa8;
    } else {
        booleanCtorFunction = 0;
    }
    functionRef->Flags = 0;
    *(void**)&functionRef->Function = booleanCtorFunction;
    functionRef->LocalFrame = 0;

    alloc = (char*)((long long*)object)[0xA4];
    Struct_140db66f0_v7* pthis = (Struct_140db66f0_v7*)(*(void* (**)(void*, long long, long long))(*(char**)alloc + 0x50))(alloc, 0xB0, 0);
    if (pthis) {
        Struct_140db66f0_v8* prototype = (Struct_140db66f0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0(pthis, (void**)&stringContext);
        pthis->unk68 = 0;
        pthis->__vftable = GASBooleanObject_vftable;
        pthis->objectInterfaceVtable = GASBooleanObject_vftable_GASObjectInterface;
        if (pthis->pProto == 0) {
            unsigned char mode = 3;
            memberValue.type = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->objectInterfaceVtable, (long long*)&stringContext, &object->protoName, (char*)&memberValue,
                                   &mode);
            GASValue_dtor((char*)&memberValue);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        release(pthis->pProto);
        pthis->pProto = (unsigned long long)prototype;
        pthis->unk88 = 0;
        pthis->unk78 = 0;
        pthis->unk80 = 0;
        pthis->unkA0 = 0;
        pthis->unk90 = 0;
        pthis->unk98 = 0;
        pthis->unkA8 = 0;
        pthis->__vftable = GASPrototype_GASBooleanObject_GASEnvironment_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASBooleanObject_GASEnvironment_vftable_20;
        pthis->gasPrototypeGASBooleanObjectGASEnvironmentVtbl = GASPrototype_GASBooleanObject_GASEnvironment_vftable_70;
        GASObject_SetConstMemberRaw((char*)&pthis->gasPrototypeGASBooleanObjectGASEnvironmentVtbl, (char*)pthis, (long long**)&stringContext, functionRef);
        unsigned char b1 = 1;
        pthis->__vftable = DAT_141a33e28;
        pthis->objectInterfaceVtable = DAT_141a33e70;
        pthis->gasPrototypeGASBooleanObjectGASEnvironmentVtbl = DAT_141a33f18;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->gasPrototypeGASBooleanObjectGASEnvironmentVtbl, (long long)pthis, (long long*)&stringContext, (long long*)DAT_141a33c10,
                                             (unsigned long long)&b1);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFF;
    } else {
        pthis = 0;
    }

    copy = (long long)pthis;
    propertyFlags = 5;
    kv.key = &propertyFlags;
    kv.val = &copy;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)object + 0xA0), (long long*)object + 0xA0, (void**)&kv, 0xB8908FFCB768F00AULL);
    release(copy);

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)((long long*)object)[0xAA];
    unsigned char mode2 = 0;
    Struct_140d17a90* vt = (Struct_140d17a90*)cFunctionObject->objectInterfaceVtable;
    unsigned char* var = GASValue_ctor_0baa0((unsigned char*)&memberValue, functionRef);
    (((IfaceFn)vt->unk50))(&cFunctionObject->objectInterfaceVtable, &stringContext, (long long*)object + 7, var, &mode2);
    GASValue_dtor((char*)&memberValue);
    release((long long)pthis);
    return functionRef;
}
