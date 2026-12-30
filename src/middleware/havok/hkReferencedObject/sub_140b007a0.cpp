// name: hkbBehaviorGraphData::addVariableObject  // src: HAVOK_SDK (declared in hkbBehaviorGraphData.h; adds type, bounds and name of a pointer variable, then hkbVariableValueSet::addObject)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b007a0: append a tagged record to arrays at this+0x20/+0x50/+0x60 and this->[0x78]->[0x30], then tail-call sub_140adc0c0.
#include "global_names.h"  // global names
#include "types/hkbBehaviorGraphStringData.h"

// hkbBehaviorGraphStringData in sub_140b007a0: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140b007a0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140b007a0_data_el {
    unsigned char unk00[0x6];  // 00  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140b007a0_data_el) == 0x6, "Struct_140b007a0_data_el layout");
}

namespace {
// Struct_140b007a0_a1: a record only this function uses, as far as it is known; src: SHAPE (the class is hkbBehaviorGraphData, field names from there)
struct Struct_140b007a0_a1 {
    unsigned char _pad_0[0x20];
    unsigned char variableInfos[0x30];          // 20  src: SHAPE (embedded object: address only)
    unsigned char wordMinVariableValues[0x10];          // 50  src: SHAPE (embedded object: address only)
    unsigned char wordMaxVariableValues[0x10];          // 60  src: SHAPE (embedded object: address only)
    char* variableInitialValues;                        // 70
    hkbBehaviorGraphStringData* stringData;         // 78
};
static_assert(sizeof(Struct_140b007a0_a1) == 0x80, "Struct_140b007a0_a1 layout");
}

namespace {
// Struct_140b007a0_v11: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140b007a0_v11 {
    unsigned int unk00;                 // 00
    unsigned short variableType;               // 04  src: GUESS (low)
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
// locals: src: GUESS (confidence: low) (named from their use)
extern "C" unsigned int sub_140b007a0(Struct_140b007a0_a1* self, Opaque_140b007a0_a2* nameChars /* src: GUESS (low) */, void* name, Opaque_140b007a0_a4* object) {
    volatile unsigned short unk04;
    volatile unsigned int zero = 0;
    unsigned long long nameStr;
    *(volatile unsigned char*)&unk04 = 5;
    hkStringPtr_ctor_a76e0(&nameStr, nameChars, name, object);
    hkbBehaviorGraphStringData* unk78 = self->stringData;
    ArrData* A = (ArrData*)&unk78->variableNames;
    if (A->count == (A->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, A, 8);
    char* newName = (char*)&((unsigned long long*)A->data)[A->count];
    if (newName)
        hkStringPtr_ctor_a7740((unsigned long long*)newName, &nameStr);
    ++A->count;
    hkStringPtr_dtor(&nameStr);
    ArrData* B = (ArrData*)&self->variableInfos;
    if (B->count == (B->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, B, 6);
    Struct_140b007a0_v11* unk00 = (Struct_140b007a0_v11*)(B->data)[B->count].unk00;
    if (unk00) {
        unk00->unk00 = zero;
        unk00->variableType = unk04;
    }
    ++B->count;
    ArrData* C = (ArrData*)&self->wordMinVariableValues;
    if (C->count == (C->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, C, 4);
    ((int*)C->data)[C->count++] = 0;
    ArrData* D = (ArrData*)&self->wordMaxVariableValues;
    if (D->count == (D->cap & 0x3FFFFFFF))
        hkArrayUtil_reserveMore((void***)hkContainerHeapAllocator_s_alloc, D, 4);
    ((int*)D->data)[D->count++] = 0;
    return hkbVariableValueSet_addObject(self->variableInitialValues, (long long)name);
}
