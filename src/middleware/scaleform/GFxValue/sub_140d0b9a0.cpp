// name: GASValue::GASValue_140d0b9a0  // src: GUESS (confidence: medium) (a value of kind property (9) with a new GASValueProperty made of getter and setter)
// Allocates a 0x50-byte node via factory vtable slot 0x50, copies two refcounted pointer pairs into it, stores it at a1+8.
#include "types/GASValueProperty.h"
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_140d0b9a0_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b9a0_p {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d0b9a0_p) == 0x14, "Struct_140d0b9a0_p layout");
}

namespace {
// Struct_140d0b9a0_q: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d0b9a0_q {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
};
static_assert(sizeof(Struct_140d0b9a0_q) == 0x14, "Struct_140d0b9a0_q layout");
}

namespace {
// Struct_140d0b9a0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b9a0_a1 {
    unsigned char unk00;  // 00
    unsigned char _pad_1[0x7];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140d0b9a0_a1) == 0x10, "Struct_140d0b9a0_a1 layout");
}

namespace {
// Struct_140d0b9a0_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d0b9a0_a2 {
    long long unk00;                    // 00
    long long unk08;                    // 08
    long long unk10;                    // 10
};
static_assert(sizeof(Struct_140d0b9a0_a2) == 0x18, "Struct_140d0b9a0_a2 layout");
}

extern "C" void GASFunctionRefBase_SetLocalFrame(char* v, char* ref, char weak);  // 140d17890
extern "C" char DAT_141a27c48[];

extern "C" void* sub_140d0b9a0(Struct_140d0b9a0_a1* self, Struct_140d0b9a0_a2* getter /* src: GUESS (medium) */, Struct_140d0b9a0_a2* setter /* src: GUESS (medium) */, char* pheap /* src: GUESS (medium) */, long long pCC /* src: GUESS (medium) */) {
    self->unk00 = 9;
    GASValueProperty* v = (GASValueProperty*)(*(void* (**)(void*, int))(*(char**)pheap + 0x50))(pheap, 0x50);
    if (v) {
        *(long long*)&v->pRCC = pCC;
        v->RefCount = 1;
        *(void**)v = DAT_141a27c48;
        v->GetterMethod_Flags = 0;
        Struct_140d0b9a0_p* p = (Struct_140d0b9a0_p*)getter->unk00;
        v->GetterMethod_Function = p;
        if (p)
            p->unk10 = (p->unk10 + 1) & 0x8fffffff;
        v->GetterMethod_LocalFrame = 0;
        char* r = (char*)getter->unk08;
        if (r)
            GASFunctionRefBase_SetLocalFrame((char*)&v->GetterMethod_Function, r, getter->unk10 & 1);
        v->SetterMethod_Flags = 0;
        Struct_140d0b9a0_q* q = (Struct_140d0b9a0_q*)setter->unk00;
        v->SetterMethod_Function = q;
        if (q)
            q->unk10 = (q->unk10 + 1) & 0x8fffffff;
        v->SetterMethod_LocalFrame = 0;
        char* s = (char*)setter->unk08;
        if (s)
            GASFunctionRefBase_SetLocalFrame((char*)&v->SetterMethod_Function, s, setter->unk10 & 1);
        self->unk08 = v;
    } else {
        self->unk08 = 0;
    }
    return self;
}
