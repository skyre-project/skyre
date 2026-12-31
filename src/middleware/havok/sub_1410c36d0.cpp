// name: hkGenericConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1410c36d0: cloned from sub_1410b81e0 (same instruction shape; address references re-pointed by shapeclone.py)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/hkpGenericConstraintData.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names

namespace {
// Struct_1410c36d0_a0: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1410c36d0_a0 {
    unsigned char _pad_0[0x8];
    void* constraintData;  // 08  src: GUESS (medium)
};
}
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" hkpGenericConstraintData* hkpGenericConstraintData_ctor_78760(hkpGenericConstraintData*);  // 140b78760
extern "C" int sub_1410c36d0(char* t) {
    AutoMemContext tag(MC_HAVOK_CONSTRAINT);
    if (((Struct_1410c36d0_a0*)t)->constraintData == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* a = tls->heap;
        hkpGenericConstraintData* r = (hkpGenericConstraintData*)(char*)a->blockAlloc(0x80);
        r->memSizeAndFlags = 0x80;
        hkpGenericConstraintData* o = hkpGenericConstraintData_ctor_78760(r);
        ((Struct_1410c36d0_a0*)t)->constraintData = o;
    }
    return 0x80;
}
