// name: BSScript::Internal::VirtualMachine::GetProperty  // src: LE_MAP (?GetProperty@VirtualMachine@Internal@BSScript@@QBE_NABV?$BSTSmartPointer@VObjectTypeInfo@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@PBDAAV4@AAVPropertyTypeInfo@3@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// BSScript: resolves a name through a type-info chain. Looks the name up on **owner's object; on success fills
// the out record outRec and (when the kind is non-zero) hands off to sub_1414c7e50; for kind 0 it recurses into
// the parent object (intrusively ref-counted at +0x10).
#include "types/BSScript__Internal__VirtualMachine.h"
#include "ref_release.h"
#include <intrin.h>
struct BSScript__ObjectTypeInfo;

// Opaque_1414b9360_a4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414b9360_a4;

struct Str;
extern "C" void BSFixedString_Release(void* s);  // 140eb1100: string dtor
extern "C" void* BSFixedString_assign_b11e0(void* dst, void* src);  // 140eb11e0: string assign
extern "C" void* BSFixedString_ctor_b0f90(void* s, const char* c);  // 140eb0f90: string ctor from C string
extern "C" Str* InputEvent_QUserEvent_7eed0();  // 14017eed0: default name
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* obj);  // 141491e00
extern "C" void operator_delete_sized(void* p, unsigned long long size);  // 1415a743c
extern "C" void* BSTSmartPointer_BSScript_ObjectTypeInfo_assign(void* a, void* b);  // 1414c7e50

struct Str {
    void* p;
    ~Str() { BSFixedString_Release(this); }
};

struct RefObj {
    void** vtbl;
    volatile long rc;
};  // refcount at +8 (retail lock xadd [obj+8])

static inline void relRef(RefObj* o) {
    if (o) refs::Release((refs::CountedObject*)o);
}

struct Rec {
    Str a;  // +0
    Str b;  // +8
    unsigned long long kind;            // +0x10
    unsigned flags;                     // +0x18
    RefObj* c;                          // +0x20
    RefObj* d;                          // +0x28
    unsigned e, f;                      // +0x30 / +0x34
    Str g;                              // +0x38
    ~Rec() {
        relRef(d);
        relRef(c);
    }
};

struct Owner {
    char pad[0x10];
    volatile long* parent;
};

extern "C" void* BSScript_ObjectTypeInfo_GetProperty(void* o, void* out, void* name, char flag);  // 141492270

static inline void assignRef(RefObj*& dst, RefObj* src) {
    RefObj* old = dst;
    if (src != old) {
        if (src) _InterlockedIncrement(&src->rc);
        dst = src;
        relRef(old);
    }
}

extern "C" char sub_1414b9360(BSScript__Internal__VirtualMachine* ctx /* src: GUESS (low) */, Owner** owner /* src: GUESS (medium) */,
                              const char* memberName /* src: GUESS (medium) */, Opaque_1414b9360_a4* ownerOut /* src: GUESS (low) */,
                              Rec* outRec /* src: GUESS (medium) */) {
    if (!*owner)
        return 0;
    Str name;  // src: GUESS (medium)
    BSFixedString_ctor_b0f90(&name, memberName);
    if (!memberName)
        BSFixedString_assign_b11e0(&name, InputEvent_QUserEvent_7eed0());
    {
        Rec tmp;  // src: GUESS (low)
        Rec* found = (Rec*)BSScript_ObjectTypeInfo_GetProperty(*owner, &tmp, &name, 1);  // src: GUESS (medium)
        BSFixedString_assign_b11e0(&outRec->a, &found->a);
        BSFixedString_assign_b11e0(&outRec->b, &found->b);
        outRec->kind = found->kind;
        outRec->flags = found->flags;
        assignRef(outRec->c, found->c);
        assignRef(outRec->d, found->d);
        outRec->e = found->e;
        outRec->f = found->f;
        BSFixedString_assign_b11e0(&outRec->g, &found->g);
    }
    unsigned kindVal = outRec->kind;  // src: GUESS (medium)
    if (kindVal >= 0x10) {
        bool odd = (unsigned)(kindVal - 0xb) <= 4 || (kindVal & 1);  // src: GUESS (low)
        kindVal = odd ? 0xb : 1;
    }
    if (kindVal) {
        BSTSmartPointer_BSScript_ObjectTypeInfo_assign(ownerOut, owner);
        return 1;
    }
    // kind 0: retry on the parent object, holding a reference across the call
    volatile long* parent = (*owner)->parent;  // src: GUESS (medium)
    if (parent)
        _InterlockedIncrement(parent);
    Owner* parentOwner = (Owner*)parent;  // src: GUESS (medium)
    char res = sub_1414b9360(ctx, &parentOwner, memberName, ownerOut, outRec);  // src: GUESS (medium)
    if (parent && _InterlockedExchangeAdd(parent, -1) == 1) {
        BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)parent);
        operator_delete_sized((void*)parent, 0x38);
    }
    return res;
}
