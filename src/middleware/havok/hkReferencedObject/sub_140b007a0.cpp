// name: hkbBehaviorGraphData::addVariableObject  // src: HAVOK_SDK (declared in hkbBehaviorGraphData.h; adds type, bounds and name of a pointer variable, then hkbVariableValueSet::addObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b007a0: append a tagged record to arrays at this+0x20/+0x50/+0x60 and this->[0x78]->[0x30], then tail-call sub_140adc0c0.
#include "global_names.h"  // global names

namespace {
// Struct_140b007a0_v9: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b007a0_v9 {
    unsigned char _pad_0[0x30];
    unsigned char unk30[0x8];  // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b007a0_v9) == 0x38, "Struct_140b007a0_v9 layout");
}

namespace {
// Struct_140b007a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b007a0_data_el {
    unsigned char unk00[0x6];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b007a0_data_el) == 0x6, "Struct_140b007a0_data_el layout");
}

namespace {
// Struct_140b007a0_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b007a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x30];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk50[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char unk60[0x10];          // 60  src: SHAPE (embedded object: address only)
    char* unk70;                        // 70
    Struct_140b007a0_v9* unk78;         // 78
};
static_assert(sizeof(Struct_140b007a0_a1) == 0x80, "Struct_140b007a0_a1 layout");
}

namespace {
// Struct_140b007a0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b007a0_v11 {
    unsigned int unk00;                 // 00
    unsigned short unk04;               // 04
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_140b007a0_v11) == 0x8, "Struct_140b007a0_v11 layout");
}
struct ArrData {
    Struct_140b007a0_data_el* data;
    int count;
    int cap;
};

extern "C" char DAT_1420bce08[];
extern "C" void hkStringPtr_ctor_a76e0(void* out, void* a, void* b, void* c);  // 140aa76e0
extern "C" void hkStringPtr_dtor(void* p);  // 140aa77d0
extern "C" void* hkStringPtr_ctor_a7740(unsigned long long* out, unsigned long long* src);  // 140aa7740
extern "C" void hkArrayUtil_reserveMore(void*** alloc, ArrData* d, int elemSize);  // 140aa3780
extern "C" unsigned int hkbVariableValueSet_addObject(char* self, long long obj);  // 140adc0c0

struct Opaque_140b007a0_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b007a0_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" unsigned int sub_140b007a0(Struct_140b007a0_a1* self, Opaque_140b007a0_a2* a2, void* name, Opaque_140b007a0_a4* object) {
    volatile unsigned short unk04;
    volatile unsigned int zero = 0;
    unsigned long long v14;
    *(volatile unsigned char*)&unk04 = 5;
    hkStringPtr_ctor_a76e0(&v14, a2, name, object);
    Struct_140b007a0_v9* unk78 = self->unk78;
    ArrData* A = (ArrData*)&unk78->unk30;
    if (A->count == (A->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, A, 8);
    char* newName = (char*)&((unsigned long long*)A->data)[A->count];
    if (newName)
        hkStringPtr_ctor_a7740((unsigned long long*)newName, &v14);
    ++A->count;
    hkStringPtr_dtor(&v14);
    ArrData* B = (ArrData*)&self->unk20;
    if (B->count == (B->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, B, 6);
    Struct_140b007a0_v11* unk00 = (Struct_140b007a0_v11*)(B->data)[B->count].unk00;
    if (unk00) {
        unk00->unk00 = zero;
        unk00->unk04 = unk04;
    }
    ++B->count;
    ArrData* C = (ArrData*)&self->unk50;
    if (C->count == (C->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, C, 4);
    ((int*)C->data)[C->count++] = 0;
    ArrData* D = (ArrData*)&self->unk60;
    if (D->count == (D->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, D, 4);
    ((int*)D->data)[D->count++] = 0;
    return hkbVariableValueSet_addObject(self->unk70, (long long)name);
}
