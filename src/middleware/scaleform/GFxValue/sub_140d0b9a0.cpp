// name: GASValue::GASValue_140d0b9a0  // src: GUESS (confidence: medium) (a value of kind property (9) with a new GASValueProperty made of getter and setter)
// Allocates a 0x50-byte node via factory vtable slot 0x50, copies two refcounted pointer pairs into it, stores it at a1+8.
#include "types/GASValueProperty.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d0b9a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b9a0_p {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b9a0_p) == 0x14, "Struct_140d0b9a0_p layout");
}

namespace {
// Struct_140d0b9a0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b9a0_q {
    unsigned char _pad_0[0x10];
    unsigned int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b9a0_q) == 0x14, "Struct_140d0b9a0_q layout");
}

namespace {
// Struct_140d0b9a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b9a0_a1 {
    unsigned char valueType;  // 00  src: GUESS (medium)
    unsigned char _pad_1[0x7];
    void* property;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b9a0_a1) == 0x10, "Struct_140d0b9a0_a1 layout");
}

namespace {
// Struct_140d0b9a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b9a0_a2 {
    long long function;                    // 00  src: GUESS (medium)
    long long localFrame;                    // 08  src: GUESS (medium)
    long long functionFlags;                    // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d0b9a0_a2) == 0x18, "Struct_140d0b9a0_a2 layout");
}

extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" char DAT_141a27c48[];

extern "C" void* sub_140d0b9a0(Struct_140d0b9a0_a1* self, Struct_140d0b9a0_a2* getter /* src: GUESS (medium) */, Struct_140d0b9a0_a2* setter /* src: GUESS (medium) */, char* pheap /* src: GUESS (medium) */, long long pCC /* src: GUESS (medium) */) {
    self->valueType = 9;
    GASValueProperty* v = (GASValueProperty*)(*(void* (**)(void*, int))(*(char**)pheap + 0x50))(pheap, 0x50);
    if (v) {
        *(long long*)&v->pRCC = pCC;
        v->RefCount = 1;
        *(void**)v = DAT_141a27c48;
        v->GetterMethod_Flags = 0;
        Struct_140d0b9a0_p* p = (Struct_140d0b9a0_p*)getter->function;
        v->GetterMethod_Function = p;
        if (p)
            p->refCount = (p->refCount + 1) & 0x8fffffff;
        v->GetterMethod_LocalFrame = 0;
        char* r = (char*)getter->localFrame;
        if (r)
            GASFunctionRefBase_SetLocalFrame((char*)&v->GetterMethod_Function, r, getter->functionFlags & 1);
        v->SetterMethod_Flags = 0;
        Struct_140d0b9a0_q* q = (Struct_140d0b9a0_q*)setter->function;
        v->SetterMethod_Function = q;
        if (q)
            q->refCount = (q->refCount + 1) & 0x8fffffff;
        v->SetterMethod_LocalFrame = 0;
        char* s = (char*)setter->localFrame;
        if (s)
            GASFunctionRefBase_SetLocalFrame((char*)&v->SetterMethod_Function, s, setter->functionFlags & 1);
        self->property = v;
    } else {
        self->property = 0;
    }
    return self;
}
