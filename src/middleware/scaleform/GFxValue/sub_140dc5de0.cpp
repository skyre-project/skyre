// name: GASSelectionCtorFunction::Register  // src: GUESS (confidence: high) (makes objects with the vtables of GASSelectionCtorFunction and GASSelectionProto and stores the class in the global object)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc5de0: builds the paired heap objects into a1, links them into a2's registry and returns a1.
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GASSelectionCtorFunction.h"
#include "global_names.h"

namespace {
// Struct_140dc5de0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc5de0_a2 {
    unsigned char _pad_0[0x280];
    long long protoName;  // 280  src: GUESS (medium)
    unsigned char _pad_288[0x298];
    long long heap;  // 520  src: GUESS (medium)
    unsigned char _pad_528[0x28];
    long long globalObject;  // 550  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc5de0_a2) == 0x558, "Struct_140dc5de0_a2 layout");
}

namespace {
// Struct_140dc5de0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc5de0_v7 {
    void* vtbl;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int contextRefs;  // 10  src: GUESS (low)
    unsigned char _pad_14[0xC];
    void* interfaceVtable;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x8];
    long long prototype;  // 30  src: GUESS (low)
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
static_assert(sizeof(Struct_140dc5de0_v7) == 0xA8, "Struct_140dc5de0_v7 layout");
}

namespace {
// Struct_140dc5de0_v8: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc5de0_v8 {
    unsigned char _pad_0[0x10];
    unsigned int refCountBits;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140dc5de0_v8) == 0x18, "Struct_140dc5de0_v8 layout");
}
struct Obj;
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" unsigned char* GASValue_ctor_0baa0(unsigned char* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" Obj* GASObject_ctor_10ff0(Obj* self, void** src);  // 140d10ff0
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, long long** strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(unsigned long long p1, long long owner, long long* stringContext, long long* tbl, unsigned long long flag);  // 140d13360
extern "C" unsigned char GASObject_SetMemberRaw(long long* objectInterface, long long* strings, long long* name, char* value, unsigned char* propertyFlags);  // 140d14300
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void** self, void** str, void* owner);  // 140d16080
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(long long** pt, void* ctx, void** kv, unsigned long long hash);  // 140d1bc20
extern "C" void GASNameFunction_AddConstMembers(void** reg, long long* ctx, long long* list, unsigned char flag);  // 140d1d920
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" void GASAsBroadcaster_InitializeInstance_b95c0(long long* a, void* b);  // 140db95c0
extern "C" char GASSelectionCtorFunction_GlobalCtor(char* fnCall);  // 140dc57b0
extern "C" char DAT_141a36a40[];
extern "C" char DAT_141a36ac8[];
extern "C" char DAT_141a365f0[];
extern "C" char DAT_141a36760[];
extern "C" char DAT_141a367a8[];
extern "C" char DAT_141a36850[];
extern "C" char DAT_141a36898[];
extern "C" char DAT_141a36940[];
extern "C" char DAT_141a36948[];
extern "C" char DAT_141a36990[];
extern "C" char DAT_141a36a38[];
extern "C" char DAT_141a36660[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GASFunctionRef* sub_140dc5de0(GASFunctionRef* functionRef, Struct_140dc5de0_a2* object /* src: GUESS (low) */) {
    Struct_140dc5de0_a2* stringContext = object;
    long long propertySlots[4];
    int flags;
    Struct_140dc5de0_v7* flagsOrObject;
    GASSelectionCtorFunction* selectionCtorFunction;
    Struct_140dc5de0_v7* pthis;
    Struct_140dc5de0_v8* prototype;
    Struct_140dc5de0_v7* previousObject;
    GASCFunctionObject* unk550;
    Struct_140d17a90* unk20;
    unsigned char* value;
    unsigned int unk10;
    unsigned int refCountBits;

    selectionCtorFunction = (GASSelectionCtorFunction*)(*(void* (**)(void*, unsigned, void*))(*(char**)object->heap + 0x50))((void*)object->heap, 0x70, 0);
    if (selectionCtorFunction) {
        GASCFunctionObject_ctor_16080((void**)selectionCtorFunction, (void**)&stringContext, (void*)GASSelectionCtorFunction_GlobalCtor);
        *(void**)selectionCtorFunction = DAT_141a36a40;
        selectionCtorFunction->objectInterface = DAT_141a36ac8;
        GASAsBroadcaster_InitializeInstance_b95c0((long long*)&stringContext, &selectionCtorFunction->objectInterface);
        GASNameFunction_AddConstMembers(&selectionCtorFunction->objectInterface, (long long*)&stringContext, (long long*)DAT_141a365f0, 7);
    } else {
        selectionCtorFunction = 0;
    }
    functionRef->Flags = 0;
    *(long long*)&functionRef->Function = (long long)selectionCtorFunction;
    functionRef->LocalFrame = 0;

    pthis = (Struct_140dc5de0_v7*)(*(void* (**)(void*, unsigned, void*))(*(char**)object->heap + 0x50))((void*)object->heap, 0xA8, 0);
    if (pthis) {
        prototype = (Struct_140dc5de0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((Obj*)pthis, (void**)&stringContext);
        pthis->vtbl = GASSelection_vftable;
        pthis->interfaceVtable = GASSelection_vftable_GASObjectInterface;
        if (pthis->prototype == 0) {
            *(unsigned char*)&flags = 3;
            *(unsigned char*)&propertySlots[0] = 0xA;
            GASObject_SetMemberRaw((long long*)&pthis->interfaceVtable, (long long*)&stringContext, &stringContext->protoName,
                                   (char*)&propertySlots[0], (unsigned char*)&flags);
            GASValue_dtor((char*)&propertySlots[0]);
        }
        if (prototype)
            prototype->refCountBits = (prototype->refCountBits + 1) & 0x8FFFFFFF;
        {
            Struct_140dc5de0_v8* unk30 = (Struct_140dc5de0_v8*)pthis->prototype;
            if (unk30) {
                refCountBits = unk30->refCountBits;
                if ((refCountBits & 0x3FFFFFF) != 0) {
                    unk30->refCountBits = refCountBits - 1;
                    GRefCountBaseGC_323_ReleaseInternal((char*)unk30);
                }
            }
        }
        pthis->prototype = (long long)prototype;
        pthis->unk80 = 0;
        pthis->unk70 = 0;
        pthis->unk78 = 0;
        pthis->unk98 = 0;
        pthis->unk88 = 0;
        pthis->unk90 = 0;
        pthis->unkA0 = 0;
        pthis->vtbl = GASPrototype_GASSelection_GASEnvironment_vftable;
        pthis->interfaceVtable = GASPrototype_GASSelection_GASEnvironment_vftable_20;
        pthis->membersVtable = GASPrototype_GASSelection_GASEnvironment_vftable_68;
        GASObject_SetConstMemberRaw((char*)&pthis->membersVtable, (char*)pthis, (long long**)&stringContext, functionRef);
        *(unsigned char*)&flagsOrObject = 1;
        pthis->vtbl = DAT_141a36948;
        pthis->interfaceVtable = DAT_141a36990;
        pthis->membersVtable = DAT_141a36a38;
        GASPrototypeBase_InitFunctionMembers((unsigned long long)&pthis->membersVtable, (long long)pthis, (long long*)&stringContext,
                                             (long long*)DAT_141a36660, (unsigned long long)&flagsOrObject);
        pthis->contextRefs = (pthis->contextRefs + 1) & 0x8FFFFFFF;
    } else {
        pthis = 0;
    }

    flagsOrObject = pthis;
    flags = 0x15;
    propertySlots[0] = (long long)&flags;
    propertySlots[1] = (long long)&flagsOrObject;
    {
        unsigned char* pb = (unsigned char*)&flags;
        unsigned long long h = (unsigned long long)pb[3] * 0x1003f + pb[2];
        h = h * 0x1003f + pb[1];
        h = h * 0x1003f + pb[0] + 0xB8908FFCB768F01AULL - 0xB8908FFCB768F01AULL + 0xB8908FFCB768F01AULL - 0xB8908FFCB768F01AULL;
        h = h * 0x1003f + 0;
        GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((long long**)((long long*)object + 0xA0), (long long*)object + 0xA0, (void**)propertySlots, 0xB8908FFCB768F01AULL);
    }
    previousObject = flagsOrObject;
    if (previousObject) {
        unk10 = previousObject->contextRefs;
        if ((unk10 & 0x3FFFFFF) != 0) {
            previousObject->contextRefs = unk10 - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)previousObject);
        }
    }
    unk550 = (GASCFunctionObject*)object->globalObject;
    *(unsigned char*)&flags = 0;
    unk20 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    value = GASValue_ctor_0baa0((unsigned char*)propertySlots, functionRef);
    (((void (*)(void*, void*, void*, void*, void*))unk20->unk50))(
        &unk550->objectInterfaceVtable, &stringContext, (long long*)object + 0x17, value, &flags);
    GASValue_dtor((char*)propertySlots);
    if (pthis) {
        unsigned int contextRefs = pthis->contextRefs;
        if ((contextRefs & 0x3FFFFFF) != 0) {
            pthis->contextRefs = contextRefs - 1;
            GRefCountBaseGC_323_ReleaseInternal((char*)pthis);
        }
    }
    return functionRef;
}
