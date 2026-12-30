// name: GASTextFieldCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.417, 5 matched callees agree; declared static GASFunctionRef GASTextFieldCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d989c0 -- Scaleform GFx: create the two helper objects for a movie context a2 (a 0x70-byte object with vtables
// at +0/+0x20, then a 0xb8-byte object built by sub_140d8c8e0 which is stored through a1), register it in the
// context's int-keyed table (key 0xa) and as a member of a2+0xa8's sub-object, then make sure the context's string
// key a2+0x118 is present in the string-keyed table (a2+0x510) and published as member on the new object.
// Writes {obj, 0, 0} into a1 and returns a1.
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GVClass_141a2fa10.h"

namespace {
// Struct_140d989c0_unk10_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d989c0_unk10_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140d989c0_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d989c0_unk18_el {
    unsigned char unk00[0x20];  // 00
};
}

namespace {
// Struct_140d989c0_v24: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v24 {
    unsigned char _pad_0[0x8];
    unsigned char registration[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d989c0_v24) == 0x10, "Struct_140d989c0_v24 layout");
}

namespace {
// Struct_140d989c0_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d989c0_unk08 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_unk08) == 0x18, "Struct_140d989c0_unk08 layout");
}

namespace {
// Struct_140d989c0_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d989c0_p {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_p) == 0x14, "Struct_140d989c0_p layout");
}

namespace {
// Struct_140d989c0_unk20: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d989c0_unk20 {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d989c0_unk20) == 0x58, "Struct_140d989c0_unk20 layout");
}

namespace {
// Struct_140d989c0_key: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_key {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_key) == 0x18, "Struct_140d989c0_key layout");
}

namespace {
// Struct_140d989c0_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v16 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;           // 08  src: GUESS (medium)
    unsigned char entries[0x8];           // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char entryValues[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d989c0_v16) == 0x20, "Struct_140d989c0_v16 layout");
}

namespace {
// Struct_140d989c0_v23: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v23 {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_v23) == 0x18, "Struct_140d989c0_v23 layout");
}

namespace {
// Struct_140d989c0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140d989c0_a2 {
    unsigned char _pad_0[0x60];
    unsigned char textFieldName[0xB8];          // 60  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char styleSheetName[0x3E8];        // 118  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char prototypes[0x10];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    Struct_140d989c0_v16* BuiltinClassesRegistry;       // 510
    unsigned char _pad_518[0x8];
    void* pHeap;  // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140d989c0_a2) == 0x558, "Struct_140d989c0_a2 layout");
}

namespace {
// Struct_140d989c0_kk: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_kk {
    unsigned char _pad_0[0x14];
    unsigned int hashValue;  // 14  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_kk) == 0x18, "Struct_140d989c0_kk layout");
}

namespace {
// Struct_140d989c0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v10 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_v10) == 0x14, "Struct_140d989c0_v10 layout");
}

namespace {
// Struct_140d989c0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v11 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_v11) == 0x14, "Struct_140d989c0_v11 layout");
}

namespace {
// Struct_140d989c0_v26: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d989c0_v26 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d989c0_v26) == 0x14, "Struct_140d989c0_v26 layout");
}

namespace {
// Struct_140d989c0_v22: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d989c0_v22 {
    long long nextInChain;                    // 00  src: GUESS (medium)
    long long entryNode;                    // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140d989c0_v22) == 0x10, "Struct_140d989c0_v22 layout");
}
extern "C" void EmptyFunction_94540();  // 140d94540
extern "C" void GASStyleSheetCtorFunction_Register();  // 140e561f0
extern "C" void GASCFunctionObject_ctor_16080(char* self, void* ctx, void* fn);  // 140d16080
extern "C" void GASNameFunction_AddConstMembers(char* sub20, void* ctx, void* tbl, unsigned char flags);  // 140d1d920
extern "C" char* GASGlobalContext_GetPrototype(char* self, int x);  // 140d27de0
extern "C" char* GASTextFieldProto_ctor(char* p, void* ctx, char* x, char* constructor);  // 140d8c8e0
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* tbl, char* tbl2, void* pair, unsigned long long hash);  // 140d1bc20
extern "C" void GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add(char* tbl, char* tbl2, void* pair, unsigned long long);  // 140d1b680
extern "C" void GRefCountBaseGC_323_ReleaseInternal(void* o);  // 140cf6c80
extern "C" void* GASValue_ctor_0baa0(void* tmp, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(void* v);  // 140d0be30

extern "C" char vtbl_141a2fa10[];
extern "C" char vtbl_141a2fa98[];
extern "C" char DAT_141a2efc0[];

struct Ctx {
    char* m;
    unsigned char tag;
};
struct Val {
    unsigned char type;
    unsigned char pad[7];
    void* p;
};
struct KeyPair {
    void* a;
    void* b;
};
struct FnBox {
    void* fn;
    Struct_140d989c0_v26* ref;
};

typedef void* (*AllocFn)(void*, int, int);
typedef void (*MemberFn)(void*, Ctx*, void*, void*, unsigned char*);

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140d989c0(GASFunctionRef* constructor, Struct_140d989c0_a2* object /* src: GUESS (low) */) {
    Ctx ctx;
    ctx.m = (char*)object;
    ctx.tag = 8;
    void* heap = object->pHeap;
    GVClass_141a2fa10* ctorObject = (GVClass_141a2fa10*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0x70, 0);
    if (ctorObject) {
        GASCFunctionObject_ctor_16080((char*)ctorObject, &ctx, (void*)EmptyFunction_94540);
        *(char**)ctorObject = vtbl_141a2fa10;
        ctorObject->objectInterface = vtbl_141a2fa98;
        GASNameFunction_AddConstMembers((char*)&ctorObject->objectInterface, &ctx, DAT_141a2efc0, 7);
    } else {
        ctorObject = 0;
    }
    constructor->Flags = 0;
    *(void**)&constructor->Function = ctorObject;
    constructor->LocalFrame = 0;
    heap = object->pHeap;
    char* protoMemory = (char*)(*(AllocFn*)(*(char**)heap + 0x50))(heap, 0xb8, 0);
    Struct_140d989c0_v10* textFieldProto;
    if (protoMemory) {
        char* prototype = GASGlobalContext_GetPrototype((char*)object, 1);
        textFieldProto = (Struct_140d989c0_v10*)GASTextFieldProto_ctor(protoMemory, &ctx, prototype, (char*)constructor);
        if (textFieldProto)
            textFieldProto->refCount = (textFieldProto->refCount + 1) & 0x8fffffffu;
    } else {
        textFieldProto = 0;
    }
    char* savedTextFieldProto = (char*)textFieldProto;
    int nameKey = 0xa;
    KeyPair pair1;
    pair1.a = &nameKey;
    pair1.b = &savedTextFieldProto;
    unsigned char* kb = (unsigned char*)&nameKey;
    unsigned long long h = ((((unsigned long long)kb[3] * 0x1003f + kb[2]) * 0x1003f + kb[1]) * 0x1003f) + 0xb8908ffcb768f005ull + kb[0];
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->prototypes, (char*)&object->prototypes, &pair1, h);
    {
        Struct_140d989c0_v11* releasedProto = (Struct_140d989c0_v11*)savedTextFieldProto;
        if (releasedProto) {
            unsigned unk10 = releasedProto->refCount;
            if (unk10 & 0x3ffffff) {
                releasedProto->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(releasedProto);
            }
        }
    }
    GASCFunctionObject* unk550 = (GASCFunctionObject*)object->pGlobal;
    unsigned char flag = 0;
    Struct_140d17a90* unk20 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    union {
        Val tmp;
        char tmp_room[0x20];
    };  // stackobj: retail rsp0-0x58 next 0x20 room 0x20; sub_140d0baa0 touches 0x19 through it
    void* value = GASValue_ctor_0baa0(&tmp, constructor);
    (((MemberFn)unk20->unk50))(&unk550->objectInterfaceVtable, &ctx, &object->textFieldName, value, &flag);
    GASValue_dtor(&tmp);
    Struct_140d989c0_v16* unk510 = object->BuiltinClassesRegistry;
    void** unk118 = (void**)&object->styleSheetName;
    GASCFunctionObject* function = (GASCFunctionObject*)constructor->Function;
    Struct_140d989c0_v24* foundEntry = 0;
    if (unk510) {
        unsigned long long unk08 = unk510->sizeMask;
        Struct_140d989c0_key* key = (Struct_140d989c0_key*)*unk118;
        unsigned long long slotIndex = (unsigned long long)key->hashValue & unk08;
        long long unk00 = slotIndex;
        Struct_140d989c0_v22* entry = (Struct_140d989c0_v22*)&((Struct_140d989c0_unk10_el*)(&unk510->entries))[slotIndex];
        if (entry->nextInChain != -2 && ((unsigned long long)((Struct_140d989c0_unk08*)entry->entryNode)->hashValue & unk08) == slotIndex) {
            for (;;) {
                Struct_140d989c0_v23* entryNode = (Struct_140d989c0_v23*)entry->entryNode;
                if (((unsigned long long)entryNode->hashValue & unk08) == slotIndex && (char*)entryNode == (char*)key)
                    break;
                unk00 = entry->nextInChain;
                if (unk00 == -1)
                    goto notfound;
                entry = (Struct_140d989c0_v22*)&((Struct_140d989c0_unk10_el*)(&unk510->entries))[unk00];
            }
            if (unk00 >= 0)
                foundEntry = (Struct_140d989c0_v24*)&((Struct_140d989c0_unk18_el*)(&unk510->entryValues))[unk00];
        }
    }
notfound:
    char* foundValue = foundEntry ? (char*)&foundEntry->registration : 0;
    if (!foundValue) {
        FnBox box;
        box.ref = 0;
        box.fn = (void*)GASStyleSheetCtorFunction_Register;
        KeyPair pair2;
        pair2.a = unk118;
        pair2.b = &box;
        Struct_140d989c0_kk* kk = (Struct_140d989c0_kk*)*unk118;
        GHashSetBase_GHashNode_GASString_GPtr_GASObject_Add((char*)&object->BuiltinClassesRegistry, (char*)&object->BuiltinClassesRegistry, &pair2, kk->hashValue);
        Struct_140d989c0_v26* reference = box.ref;
        if (reference) {
            unsigned unk10 = reference->refCount;
            if (unk10 & 0x3ffffff) {
                reference->refCount = unk10 - 1;
                GRefCountBaseGC_323_ReleaseInternal(reference);
            }
        }
        alignas(8) unsigned char v34_ff[0x20];  // frame_fix: retail frame object v34 (v34), class 20
        typedef Val v34_ff_t;
        v34_ff_t& functionValue = *reinterpret_cast<v34_ff_t*>(v34_ff + 0x0);
        functionValue.p = *unk118;
        flag = 0;
        functionValue.type = 0xb;
        ++((Struct_140d989c0_p*)functionValue.p)->refCount;
        (*(MemberFn*)((Struct_140d989c0_unk20*)function->objectInterfaceVtable)->unk50)(&function->objectInterfaceVtable, &ctx, unk118, &functionValue, &flag);
        GASValue_dtor(&functionValue);
    }
    if (textFieldProto) {
        unsigned unk10 = textFieldProto->refCount;
        if (unk10 & 0x3ffffff) {
            textFieldProto->refCount = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal(textFieldProto);
        }
    }
    return constructor;
}
