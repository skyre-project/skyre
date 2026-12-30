// name: GASNumberCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASNumberCtorFunction and GASNumberProto and stores the class in the global object)
// sub_140db5370 -- Scaleform interface object factory for the "Number" class: allocates a 0x70 object
// (base sub_140d16080 with sub_140db5010, vtables 141a33ae0/141a33b68) and registers every entry of the
// constant table DAT_141a33750 ({name, double (*getter)()}, null-terminated: MAX_VALUE, ...) as a type-3
// value through the interface vfunc +0x50; then allocates the 0xb8 class object (members at +0x70 via
// sub_140cfd1b0, +0x78 sub-vtables), registers it in the ctx table at a2+0xa0 (key 4) and hands it to the
// a2[0xaa] interface with the result slot (a1) as a variant (name slot = a2+0x30).  Returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GVClass_141a33ae0.h"
#include "global_names.h"

namespace {
// Struct_140db5370_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db5370_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140db5370_vt) == 0x58, "Struct_140db5370_vt layout");
}

namespace {
// Struct_140db5370_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5370_a2 {
    unsigned char _pad_0[0x280];
    unsigned char protoName[0x8];  // 280  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5370_a2) == 0x288, "Struct_140db5370_a2 layout");
}

namespace {
// Struct_140db5370_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5370_v16 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5370_v16) == 0x14, "Struct_140db5370_v16 layout");
}

namespace {
// Struct_140db5370_v33: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140db5370_v33 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140db5370_v33) == 0x14, "Struct_140db5370_v33 layout");
}

namespace {
// Struct_140db5370_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140db5370_v15 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    long long pProto;  // 30
    unsigned char _pad_38[0x30];
    long long unk68;                    // 68
    unsigned char cachedString[0x8];           // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* membersVtable;                        // 78  src: GUESS (low)
    long long unk80;                    // 80
    long long unk88;                    // 88
    unsigned char unk90;                // 90
    unsigned char _pad_91[0x7];
    long long unk98;                    // 98
    long long unkA0;                    // A0
    unsigned char unkA8;                // A8
    unsigned char _pad_A9[0x7];
    long long unkB0;  // B0
};
static_assert(sizeof(Struct_140db5370_v15) == 0xB8, "Struct_140db5370_v15 layout");
}
extern "C" char DAT_141a33ae0[];
extern "C" char DAT_141a33b68[];
extern "C" char DAT_141a33800[];
extern "C" char DAT_141a33848[];
extern "C" char DAT_141a338f0[];
extern "C" char DAT_141a33938[];
extern "C" char DAT_141a339e0[];
extern "C" char DAT_141a339e8[];
extern "C" char DAT_141a33a30[];
extern "C" char DAT_141a33ad8[];
extern "C" char DAT_141a33720[];

namespace {
struct ConstEnt {
    const char* name;
    double (*get)();
};
}
extern "C" ConstEnt DAT_141a33750[];

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASNumberCtorFunction_GlobalCtor(char* call);  // 140db5010
extern "C" unsigned long long* GASStringManager_CreateConstStringNode(char* pool, const char* str, size_t len, unsigned flags);  // 140d09b20
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0

namespace {
struct CtxVal {
    long long* p;
    unsigned char t;
};
struct Num {  // number variant (type 3), double at +8
    unsigned char type;
    char pad[7];
    double d;
    char rest[16];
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
extern "C" GASFunctionRef* sub_140db5370(GASFunctionRef* src /* src: GUESS (medium) */, Struct_140db5370_a2* environment /* src: GUESS (medium) */) {
    CtxVal stringContext;
    Var valueSlot;
    int classKey;
    long long objectHandle;
    KV kv;

    stringContext.p = (long long*)environment;
    stringContext.t = 8;
    char* alloc = (char*)((long long*)environment)[0xA4];
    GVClass_141a33ae0* ctorFunction = (GVClass_141a33ae0*)(*(void* (**)(void*, long long))(*(char**)alloc + 0x50))(alloc, 0x70);
    if (ctorFunction) {
        GASCFunctionObject_ctor_16080((void**)ctorFunction, (void**)&stringContext, (void*)GASNumberCtorFunction_GlobalCtor);
        ((unsigned long long*)ctorFunction)[0] = (unsigned long long)DAT_141a33ae0;
        ctorFunction->objectInterface = DAT_141a33b68;
        if (GASNumberConstTable[0].name) {
            unsigned long long i = 0;
            ConstEnt* e = GASNumberConstTable;
            do {
                unsigned char mode = 7;
                Num n;
                n.d = e->get();
                const char* s = e->name;
                size_t len = -1;
                n.type = 3;
                do
                    ++len;
                while (s[len]);
                Struct_140db5370_v33* constStringNode = (Struct_140db5370_v33*)GASStringManager_CreateConstStringNode((char*)stringContext.p[0x9F], s, len, 0);
                ++constStringNode->refCount;
                (*(IfaceFn*)((char*)ctorFunction->objectInterface + 0x50))(&ctorFunction->objectInterface, &stringContext, &constStringNode, &n, &mode);
                int* rc = &constStringNode->refCount;
                if ((*rc)-- == 1)
                    GASStringNode_ReleaseNode(constStringNode);
                GASValue_dtor((char*)&n);
                ++i;
                e = &GASNumberConstTable[i];
            } while (e->name);
        }
    } else {
        ctorFunction = 0;
    }
    src->Flags = 0;
    *(void**)&src->Function = ctorFunction;
    src->LocalFrame = 0;

    alloc = (char*)((long long*)environment)[0xA4];
    Struct_140db5370_v15* numberObject = (Struct_140db5370_v15*)(*(void* (**)(void*, long long, long long))(*(char**)alloc + 0x50))(alloc, 0xB8, 0);
    if (numberObject) {
        Struct_140db5370_v16* prototype = (Struct_140db5370_v16*)GASGlobalContext_GetPrototype((char*)environment, 1);
        GASObject_ctor_10ff0(numberObject, (void**)&stringContext);
        numberObject->unk68 = 0;
        numberObject->__vftable = GASNumberObject_vftable;
        numberObject->objectInterfaceVtable = GASNumberObject_vftable_GASObjectInterface;
        GStringLH_ctor_fd1b0(&numberObject->cachedString);
        if (numberObject->pProto == 0) {
            Struct_140db5370_vt* vt = (Struct_140db5370_vt*)numberObject->objectInterfaceVtable;
            unsigned char mode = 3;
            valueSlot.type = 0xA;
            (*(IfaceFn*)vt->unk50)(&numberObject->objectInterfaceVtable, &stringContext, &environment->protoName, &valueSlot, &mode);
            GASValue_dtor((char*)&valueSlot);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        release(numberObject->pProto);
        numberObject->pProto = (unsigned long long)prototype;
        numberObject->unk90 = 0;
        numberObject->unk80 = 0;
        numberObject->unk88 = 0;
        numberObject->unkA8 = 0;
        numberObject->unk98 = 0;
        numberObject->unkA0 = 0;
        numberObject->unkB0 = 0;
        numberObject->__vftable = GASPrototype_GASNumberObject_GASEnvironment_vftable;
        numberObject->objectInterfaceVtable = GASPrototype_GASNumberObject_GASEnvironment_vftable_20;
        numberObject->membersVtable = GASPrototype_GASNumberObject_GASEnvironment_vftable_78;
        GASObject_SetConstMemberRaw((char*)&numberObject->membersVtable, (char*)numberObject, (long long**)&stringContext, src);
        unsigned char b1 = 1;
        numberObject->__vftable = DAT_141a339e8;
        numberObject->objectInterfaceVtable = DAT_141a33a30;
        numberObject->membersVtable = DAT_141a33ad8;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&numberObject->membersVtable, (long long)numberObject, (long long*)&stringContext, (long long*)DAT_141a33720,
                                             (unsigned long long)&b1);
        numberObject->RefCount = (numberObject->RefCount + 1) & 0x8FFFFFFF;
    } else {
        numberObject = 0;
    }

    objectHandle = (long long)numberObject;
    classKey = 4;
    kv.key = &classKey;
    kv.val = &objectHandle;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)environment + 0xA0), (long long*)environment + 0xA0, (void**)&kv, 0xB8908FFCB768F009ULL);
    release(objectHandle);

    GASCFunctionObject* cFunctionObject = (GASCFunctionObject*)((long long*)environment)[0xAA];
    unsigned char mode2 = 0;
    Struct_140d17a90* vt2 = (Struct_140d17a90*)cFunctionObject->objectInterfaceVtable;
    unsigned char* var = GASValue_ctor_0baa0((unsigned char*)&valueSlot, src);
    (((IfaceFn)vt2->unk50))(&cFunctionObject->objectInterfaceVtable, &stringContext, (long long*)environment + 6, var, &mode2);
    GASValue_dtor((char*)&valueSlot);
    release((long long)numberObject);
    return src;
}
