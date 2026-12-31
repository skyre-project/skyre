// name: hkFixedConstraintCinfo::CreateData  // src: LE_MAP (by vtable slot, confidence: high: slot 0x4 of hkConstraintCinfo; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
#include "types/hkMemoryAllocator.h"
#include "types/hkMemoryRouter.h"
#include "types/HavokConstraintCinfoRecord.h"
#include "types/hkpGenericConstraintData.h"
#include "task_msg_ref28_spin_guard.h"
#include "global_names.h"  // global names
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long);
extern "C" unsigned DAT_14325a844;
extern "C" hkpGenericConstraintData* hkpGenericConstraintData_ctor_78760(hkpGenericConstraintData*);  // 140b78760
extern "C" int sub_1410b81e0(HavokConstraintCinfoRecord* t) {
    AutoMemContext tag(MC_HAVOK_CONSTRAINT);
    if (t->constraintData == 0) {
        hkMemoryRouter* tls = (hkMemoryRouter*)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator* a = tls->heap;
        hkpGenericConstraintData* r = (hkpGenericConstraintData*)(char*)a->blockAlloc(0x80);
        r->memSizeAndFlags = 0x80;
        hkpGenericConstraintData* o = hkpGenericConstraintData_ctor_78760(r);
        t->constraintData = o;
    }
    return 0x80;
}
