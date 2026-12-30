// name: GASMouseCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASMouseCtorFunction and GASMouseProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc1600 -- Scaleform interface object factory: builds two scripted-class objects for the
// movie context (a2) -- a 0xb0 object (inlined sub_140dbfc60 body, registered at ctx+0xa78 via
// a2[0xa3]) whose handle goes into the result slot (a1), and a 0xa8 object that is registered in
// the ctx table at a2+0xa0 (key 0x1b) and passed to the a2[0xaa] interface (vfunc +0x50) together
// with the result slot as a variant.  Returns a1.  No EH frame in retail.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/GASMouseCtorFunction.h"
#include "types/GASValue.h"
#include "types/GASCFunctionObject.h"
#include "global_names.h"

namespace {
// Struct_140dc1600_a: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc1600_a {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
static_assert(sizeof(Struct_140dc1600_a) == 0x14, "Struct_140dc1600_a layout");
}

namespace {
// Struct_140dc1600_vt: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc1600_vt {
    unsigned char _pad_0[0x50];
    unsigned char unk50[0x8];  // 50  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140dc1600_vt) == 0x58, "Struct_140dc1600_vt layout");
}

namespace {
// Struct_140dc1600_a2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1600_a2 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1600_a2) == 0x288, "Struct_140dc1600_a2 layout");
}

namespace {
// Struct_140dc1600_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1600_v16 {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1600_v16) == 0x14, "Struct_140dc1600_v16 layout");
}

namespace {
// Struct_140dc1600_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc1600_v7 {
    unsigned char _pad_0[0xA78];
    void* mouseListener;  // A78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc1600_v7) == 0xA80, "Struct_140dc1600_v7 layout");
}

namespace {
// Struct_140dc1600_v15: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc1600_v15 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    unsigned int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    long long pProto;  // 30
    unsigned char _pad_38[0x30];
    void* membersVtable;                        // 68  src: GUESS (low)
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
static_assert(sizeof(Struct_140dc1600_v15) == 0xA8, "Struct_140dc1600_v15 layout");
}
extern "C" char DAT_141a35eb0[];
extern "C" char DAT_141a35f38[];
extern "C" char DAT_141a35fe0[];
extern "C" char DAT_141a35b00[];
extern "C" char DAT_141a35b30[];
extern "C" char DAT_141a35bc0[];
extern "C" char DAT_141a35c08[];
extern "C" char DAT_141a35cb0[];
extern "C" char DAT_141a35cf8[];
extern "C" char DAT_141a35da0[];
extern "C" char DAT_141a35da8[];
extern "C" char DAT_141a35df0[];
extern "C" char DAT_141a35e98[];

extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" char GASMouseCtorFunction_GlobalCtor(char* fnCall);  // 140dc0a40
extern "C" char GASAsBroadcaster_InitializeInstance_b95c0(long long* stringContext, long long* pobj);  // 140db95c0
extern "C" void GASMouseCtorFunction_UpdateListenersArray(GASMouseCtorFunction* self, long long* stringContext, long long* environment);  // 140dc1d10
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" GASValue* GASValue_ctor_0bc20(char* self, void** str, void* owner);  // 140d0bc20
extern "C" void GASMouseCtorFunction_SetCursorType_c1a10(char* fnCall);  // 140dc1a10
extern "C" long long* GASValue_ToFunction(char* src, long long* dst, int flag);  // 140d0df40
extern "C" void GASFunctionRefBase_Assign(long long* dest, long long* other);  // 140d16820
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void* GASObject_ctor_10ff0(void* self, void** src);  // 140d10ff0
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0

namespace {
// 16-byte object: context pointer + type byte (retail stack slot rbp-0x50)
struct CtxVal {
    long long* p;
    unsigned char t;
};
// 0x18-byte slot: {obj, obj2, flags}
struct Slot {
    Struct_140dc1600_a* a;
    Struct_140dc1600_a* b;
    unsigned char f;
};
// 0x20-byte variant (type byte, slot at +8)
struct Var {
    unsigned char type;
    char pad[7];
    Slot s;
    char pad2[7];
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
extern "C" GASFunctionRef* sub_140dc1600(GASFunctionRef* functionRef, Struct_140dc1600_a2* object /* src: GUESS (low) */) {
    CtxVal stringContext;
    Slot slot;
    Var callbackValue;
    int propertyFlags;
    long long copy;
    KV kv;

    stringContext.p = (long long*)object;
    stringContext.t = 8;
    char* alloc = (char*)((long long*)object)[0xA4];
    GASMouseCtorFunction* mouseCtorFunction =
        (GASMouseCtorFunction*)(*(void* (**)(void*, long long, long long))(*(char**)alloc + 0x50))(alloc, 0xB0, 0);
    if (mouseCtorFunction) {
        Struct_140dc1600_v7* movieRoot = (Struct_140dc1600_v7*)((long long*)object)[0xA3];
        GASCFunctionObject_ctor_16080((void**)mouseCtorFunction, (void**)&stringContext, (void*)GASMouseCtorFunction_GlobalCtor);
        *(void**)mouseCtorFunction = DAT_141a35eb0;
        ((unsigned long long*)mouseCtorFunction)[4] = (unsigned long long)DAT_141a35f38;
        ((unsigned long long*)mouseCtorFunction)[0xE] = (unsigned long long)DAT_141a35fe0;
        ((unsigned long long*)mouseCtorFunction)[0xF] = 0;
        mouseCtorFunction->SetCursorTypeFunc_Flags = 0;
        ((unsigned long long*)mouseCtorFunction)[0x12] = 0;
        ((unsigned long long*)mouseCtorFunction)[0x13] = 0;
        movieRoot->mouseListener = &mouseCtorFunction->unk70;
        GASAsBroadcaster_InitializeInstance_b95c0((long long*)&stringContext, (long long*)&mouseCtorFunction->unk20);
        GASMouseCtorFunction_UpdateListenersArray(mouseCtorFunction, (long long*)&stringContext, 0);
        GASNameFunction_AddConstMembers(&mouseCtorFunction->unk20, (long long*)&stringContext, (long long*)DAT_141a35b00, 7);
        GASValue* t = GASValue_ctor_0bc20((char*)&callbackValue, (void**)&stringContext, (void*)GASMouseCtorFunction_SetCursorType_c1a10);
        long long* r = GASValue_ToFunction((char*)t, (long long*)&slot, 0);
        GASFunctionRefBase_Assign((long long*)&mouseCtorFunction->SetCursorTypeFunc_Function, r);
        unsigned char f = slot.f;
        if ((f & 2) == 0) {
            if (slot.a) {
                int c = slot.a->unk10;
                if ((c & 0x3FFFFFF) != 0) {
                    slot.a->unk10 = c - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)slot.a);
                    f = slot.f;
                }
            }
        }
        slot.a = 0;
        if ((f & 1) == 0) {
            if (slot.b) {
                int c = slot.b->unk10;
                if ((c & 0x3FFFFFF) != 0) {
                    slot.b->unk10 = c - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)slot.b);
                }
            }
        }
        slot.b = 0;
        GASValue_dtor((char*)&callbackValue);
        mouseCtorFunction->LastClickTime = 0;
    } else {
        mouseCtorFunction = 0;
    }

    functionRef->Flags = 0;
    *(void**)&functionRef->Function = mouseCtorFunction;
    functionRef->LocalFrame = 0;

    alloc = (char*)((long long*)object)[0xA4];
    Struct_140dc1600_v15* pthis = (Struct_140dc1600_v15*)(*(void* (**)(void*, long long, long long))(*(char**)alloc + 0x50))(alloc, 0xA8, 0);
    if (pthis) {
        Struct_140dc1600_v16* prototype = (Struct_140dc1600_v16*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0(pthis, (void**)&stringContext);
        pthis->__vftable = GASMouse_vftable;
        pthis->objectInterfaceVtable = GASMouse_vftable_GASObjectInterface;
        if (pthis->pProto == 0) {
            unsigned char mode = 3;
            Var tag;
            tag.type = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->objectInterfaceVtable, (long long*)&stringContext, &object->protoName, (char*)&tag,
                                   &mode);
            GASValue_dtor((char*)&tag);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8FFFFFFF;
        release(pthis->pProto);
        pthis->pProto = (unsigned long long)prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->__vftable = GASPrototype_GASMouse_GASEnvironment_vftable;
        pthis->objectInterfaceVtable = GASPrototype_GASMouse_GASEnvironment_vftable_20;
        pthis->membersVtable = GASPrototype_GASMouse_GASEnvironment_vftable_68;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, (long long**)&stringContext, functionRef);
        unsigned char b1 = 1;
        pthis->__vftable = DAT_141a35da8;
        pthis->objectInterfaceVtable = DAT_141a35df0;
        pthis->membersVtable = DAT_141a35e98;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->membersVtable, (long long)pthis, (long long*)&stringContext, (long long*)DAT_141a35b30,
                                             (unsigned long long)&b1);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8FFFFFFF;
    } else {
        pthis = 0;
    }

    copy = (long long)pthis;
    propertyFlags = 0x1B;
    kv.key = &propertyFlags;
    kv.val = &copy;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)object + 0xA0), (long long*)object + 0xA0, (void**)&kv, 0xB8908FFCB768F020ULL);
    release(copy);

    GASMouseCtorFunction* objectProto = (GASMouseCtorFunction*)((long long*)object)[0xAA];
    unsigned char mode2 = 0;
    Struct_140dc1600_vt* vt = (Struct_140dc1600_vt*)objectProto->unk20;
    unsigned char* var = GASValue_ctor_0baa0((unsigned char*)&callbackValue, functionRef);
    (*(IfaceFn*)vt->unk50)(&objectProto->unk20, &stringContext, (long long*)object + 0x1D, var, &mode2);
    GASValue_dtor((char*)&callbackValue);
    release((long long)pthis);
    return functionRef;
}
