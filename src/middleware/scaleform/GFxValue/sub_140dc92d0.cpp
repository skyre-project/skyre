// name: GASTextFormatCtorFunction::Register  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.211, 4 matched callees agree; declared static GASFunctionRef GASTextFormatCtorFunction::Register(GASGlobalContext *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dc92d0 -- Scaleform AS2 global-context helper (TextFormat class registration): builds the 0x70-byte class
// holder (sub_140d16080 with callback sub_140dc8c40), then the 0x110-byte TextFormat constructor object (same
// TextFormat field init as sub_140dc7db0 plus the virtual-base subobject at +0xd0), registers it in the context's
// hash table (ctx+0x500) under key 0x20 and hands it to the registry vfunc (+0x50) of ctx[0xaa]+0x20 with slot
// ctx+0x110.  Writes {class holder, 0, 0(byte)} into a1; returns a1.
#include "types/GRefCountBaseGC_323.h"
#include "types/GASFunctionRef.h"
#include "types/Struct_140d17a90.h"
#include "types/GASCFunctionObject.h"
#include "types/GASTextFormatCtorFunction.h"

namespace {
// Struct_140dc92d0_ctx: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dc92d0_ctx {
    unsigned char _pad_0[0x520];
    char* pHeap;  // 520  src: GUESS (low) (field of GASGlobalContext)
};
static_assert(sizeof(Struct_140dc92d0_ctx) == 0x528, "Struct_140dc92d0_ctx layout");
}

namespace {
// Struct_140dc92d0_a2: a record only this function uses, as far as it is known; src: SHAPE (passed to methods of GASGlobalContext, field names from there)
struct Struct_140dc92d0_a2 {
    unsigned char _pad_0[0x110];
    unsigned char textFormatName[0x3F0];        // 110  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char Prototypes[0x20];         // 500  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASGlobalContext)
    void* pHeap;                       // 520
    unsigned char _pad_528[0x28];
    char* pGlobal;  // 550
};
static_assert(sizeof(Struct_140dc92d0_a2) == 0x558, "Struct_140dc92d0_a2 layout");
}

namespace {
// Struct_140dc92d0_v8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dc92d0_v8 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc92d0_v8) == 0x14, "Struct_140dc92d0_v8 layout");
}

namespace {
// Struct_140dc92d0_rbx: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dc92d0_rbx {
    void* vtbl;                        // 00  src: GUESS (medium)
    long long unk08;                    // 08
    long long unk10;                    // 10
    unsigned char unk18;                // 18
    unsigned char _pad_19[0x7];
    long long unk20;                    // 20
    long long unk28;                    // 28
    unsigned char unk30;                // 30
    unsigned char _pad_31[0x7];
    long long unk38;  // 38
};
static_assert(sizeof(Struct_140dc92d0_rbx) == 0x40, "Struct_140dc92d0_rbx layout");
}

namespace {
// Struct_140dc92d0_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
// field names: those of GASObject at the same offsets
struct Struct_140dc92d0_v7 {
    void* __vftable;  // 00
    unsigned char _pad_8[0x8];
    int RefCount;  // 10
    unsigned char _pad_14[0xC];
    void* objectInterfaceVtable;  // 20
    unsigned char _pad_28[0x8];
    void* pProto;  // 30
    unsigned char _pad_38[0x30];
    int TextFormat_RefCount;  // 68  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_6C[0x4];
    unsigned char fontList[0x10];          // 70  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char TextFormat_Url_pData[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GASTextFormatObject)
    long long TextFormat_pImageDesc;                    // 90  src: GUESS (low) (field of GASTextFormatObject)
    long long TextFormat_pFontHandle;                    // 98  src: GUESS (low) (field of GASTextFormatObject)
    unsigned int TextFormat_Color;                 // A0  src: GUESS (low) (field of GASTextFormatObject)
    int TextFormat_LetterSpacing;                          // A4  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char TextFormat_FormatFlags;                // A8  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_A9[0x1];
    unsigned short TextFormat_PresentMask;  // AA  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_AC[0x4];
    int ParagraphFormat_RefCount;  // B0  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_B4[0x4];
    long long ParagraphFormat_pTabStops;                    // B8  src: GUESS (low) (field of GASTextFormatObject)
    long long ParagraphFormat_BlockIndent;                    // C0  src: GUESS (low) (field of GASTextFormatObject)
    int ParagraphFormat_RightMargin;                          // C8  src: GUESS (low) (field of GASTextFormatObject)
    unsigned char _pad_CC[0x4];
    unsigned char prototypeBase[0x8];  // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140dc92d0_v7) == 0xD8, "Struct_140dc92d0_v7 layout");
}
extern "C" GASCFunctionObject* GASCFunctionObject_ctor_16080(void* self, void* str, void* owner);  // 140d16080
extern "C" unsigned long long GASGlobalContext_GetPrototype(char* self, int key);  // 140d27de0
extern "C" char* GASObject_ctor_10ff0(char* self, void* src);  // 140d10ff0
extern "C" void* GFxValue_ctor_fcc30(void* out, void* heap);  // 140cfcc30
extern "C" void GASValue_dtor(void* a);  // 140d0be30
extern "C" void GRefCountBaseGC_323_ReleaseInternal(char* self);  // 140cf6c80
extern "C" void GASObject_SetConstMemberRaw(char* self, char* p2, void* strings, void* src);  // 140d13210
extern "C" void GASPrototypeBase_InitFunctionMembers(char* self, char* owner, void* stringContext, void* tbl, void* flag);  // 140d13360
extern "C" void GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add(char* pt, char* ctx, void* kv, unsigned long long hash);  // 140d1bc20
extern "C" unsigned char* GASValue_ctor_0baa0(void* self, GASFunctionRef* src);  // 140d0baa0
extern "C" void GASTextFormatCtorFunction_GlobalCtor();  // 140dc8c40

extern "C" char vtbl_141a37478[];
extern "C" char vtbl_141a37500[];
extern "C" char vtbl_141a37198[];
extern "C" char vtbl_141a371e0[];
extern "C" char vtbl_141a37288[];
extern "C" char vtbl_141a372d0[];
extern "C" char vtbl_141a37378[];
extern "C" char vtbl_141a37380[];
extern "C" char vtbl_141a373c8[];
extern "C" char vtbl_141a37470[];
extern "C" char DAT_141a37168[];

namespace {
// {ctx, type byte} lives in one stack slot pair ([rbp-0x50], [rbp-0x48]); callees receive its address.
struct CtxRef {
    char* ctx;
    unsigned char type;
};
inline void relRef(char* p) {
    if (p) {
        int c = ((GRefCountBaseGC_323*)p)->RefCount;
        if (c & 0x3ffffff) {
            ((GRefCountBaseGC_323*)p)->RefCount = c - 1;
            GRefCountBaseGC_323_ReleaseInternal(p);
        }
    }
}
}

extern "C" long long* sub_140dc92d0(GASFunctionRef* functionRef, Struct_140dc92d0_a2* object /* src: GUESS (low) */) {
    CtxRef ref;
    ref.ctx = (char*)object;
    ref.type = 8;
    void* heap = object->pHeap;
    GASTextFormatCtorFunction* textFormatCtorFunction = (GASTextFormatCtorFunction*)((char* (*)(void*, long long, long long))(*(void***)heap)[0xa])(heap, 0x70, 0);
    if (textFormatCtorFunction) {
        GASCFunctionObject_ctor_16080(textFormatCtorFunction, &ref, (void*)GASTextFormatCtorFunction_GlobalCtor);
        *(char**)textFormatCtorFunction = vtbl_141a37478;
        textFormatCtorFunction->unk20 = vtbl_141a37500;
    } else {
        textFormatCtorFunction = 0;
    }
    functionRef->Flags = 0;
    *(long long*)&functionRef->Function = (long long)textFormatCtorFunction;
    functionRef->LocalFrame = 0;

    void* heap2 = object->pHeap;
    Struct_140dc92d0_v7* pthis = (Struct_140dc92d0_v7*)((char* (*)(void*, long long, long long))(*(void***)heap2)[0xa])(heap2, 0x110, 0);
    long long vals[4];
    union {
        int i;
        unsigned char b;
    } propertyFlags;  // rbp+0x20
    union {
        char* p;
        unsigned char b;
    } flags;  // rbp+0x28
    if (pthis) {
        Struct_140dc92d0_v8* prototype = (Struct_140dc92d0_v8*)GASGlobalContext_GetPrototype((char*)object, 1);
        GASObject_ctor_10ff0((char*)pthis, &ref);
        pthis->__vftable = vtbl_141a37198;
        pthis->objectInterfaceVtable = vtbl_141a371e0;
        char* unk520 = ((Struct_140dc92d0_ctx*)ref.ctx)->pHeap;
        pthis->TextFormat_RefCount = 1;
        GFxValue_ctor_fcc30(&pthis->fontList, unk520);
        GFxValue_ctor_fcc30(&pthis->TextFormat_Url_pData, unk520);
        pthis->TextFormat_pImageDesc = 0;
        pthis->TextFormat_pFontHandle = 0;
        pthis->TextFormat_Color = 0xff000000;
        pthis->TextFormat_LetterSpacing = 0;
        pthis->TextFormat_FormatFlags = 0;
        pthis->TextFormat_PresentMask = 0;
        pthis->ParagraphFormat_RefCount = 1;
        pthis->ParagraphFormat_pTabStops = 0;
        pthis->ParagraphFormat_BlockIndent = 0;
        pthis->ParagraphFormat_RightMargin = 0;
        if (!pthis->pProto) {
            void** vt = (void**)pthis->objectInterfaceVtable;
            propertyFlags.b = 3;
            *(unsigned char*)vals = 0xa;
            ((void (*)(char*, void*, char*, void*, void*))vt[0xa])((char*)&pthis->objectInterfaceVtable, &ref, ref.ctx + 0x280, vals, &propertyFlags);
            GASValue_dtor(vals);
        }
        if (prototype)
            prototype->refCount = (prototype->refCount + 1) & 0x8fffffff;
        relRef((char*)pthis->pProto);
        pthis->pProto = prototype;
        Struct_140dc92d0_rbx* rbx = (Struct_140dc92d0_rbx*)&pthis->prototypeBase;
        rbx->unk18 = 0;
        rbx->unk08 = 0;
        rbx->unk10 = 0;
        rbx->unk30 = 0;
        rbx->unk20 = 0;
        rbx->unk28 = 0;
        rbx->unk38 = 0;
        pthis->__vftable = vtbl_141a37288;
        pthis->objectInterfaceVtable = vtbl_141a372d0;
        rbx->vtbl = vtbl_141a37378;
        GASObject_SetConstMemberRaw((char*)rbx, (char*)pthis, &ref, functionRef);
        flags.b = 1;
        pthis->__vftable = vtbl_141a37380;
        pthis->objectInterfaceVtable = vtbl_141a373c8;
        rbx->vtbl = vtbl_141a37470;
        GASPrototypeBase_InitFunctionMembers((char*)rbx, (char*)pthis, &ref, DAT_141a37168, &flags);
        pthis->RefCount = (pthis->RefCount + 1) & 0x8fffffff;
    } else {
        pthis = 0;
    }
    flags.p = (char*)pthis;
    propertyFlags.i = 0x20;
    vals[0] = (long long)&propertyFlags;
    vals[1] = (long long)&flags;
    GHashSetBase_GHashNode_GASBuiltinType_GASClassRegistration_add((char*)&object->Prototypes, (char*)&object->Prototypes, vals, 0xB8908FFCB768F025ull);
    relRef(flags.p);

    GASCFunctionObject* unk550 = (GASCFunctionObject*)object->pGlobal;
    propertyFlags.b = 0;
    Struct_140d17a90* vt2 = (Struct_140d17a90*)unk550->objectInterfaceVtable;
    unsigned char* value = GASValue_ctor_0baa0(vals, functionRef);
    ((void (*)(char*, void*, char*, void*, void*))vt2->unk50)((char*)&unk550->objectInterfaceVtable, &ref, (char*)&object->textFormatName, value, &propertyFlags);
    GASValue_dtor(vals);
    relRef((char*)pthis);
    return (long long*)functionRef;
}
