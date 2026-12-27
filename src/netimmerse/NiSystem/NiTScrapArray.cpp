// NiTScrapArray: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/NiTScrapArray.h
#include "types/NiTScrapArray.h"
#include "global_names.h"  // global names
extern "C" char DAT_141a50900[];
extern "C" void NiBSScrapAdapter_DeallocateFromScrap(void* p) throw(...);  // 14156ad00
extern "C" void operator_delete_sized(void* block, unsigned long long size) throw(...);  // 1415a743c

// sub_140f1ff60  name: NiTScrapArray<NiPick::Record * __ptr64>::`scalar deleting destructor'  // src: FO4_PDB (NiTScrapArray<NiPick::Record * __ptr64>::`scalar deleting destructor', vtable sim 0.68)
// sub_140f1ff60: scalar deleting destructor for NiTArray<NiPick::Record*> (vtable 0x141a50900, delete size 0x18)
#include "call_noexcept.h"

NiTScrapArray* NiTScrapArray::DeletingDtor(unsigned int flag) {
    SKD_FN(140f1ff60);
    *(void**)this = NiTArray_NiPick_Record_Ptr_NiTScrapHeapInterface_NiPick_Record_Ptr_vftable;
    CallNoexcept(NiBSScrapAdapter_DeallocateFromScrap, *((void**)this + 1));  // src: GUESS (low)
    if ((flag & 1) != 0)
        CallNoexcept(operator_delete_sized, this, 0x18);
    return this;  // src: GUESS (low)
}
