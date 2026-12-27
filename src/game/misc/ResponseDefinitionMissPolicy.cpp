// ResponseDefinitionMissPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ResponseDefinitionMissPolicy.h
#include "types/ResponseDefinitionMissPolicy.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_14193b9f0[];

// sub_1407db190  name: ResponseDefinitionMissPolicy<BSTSmartPointer<BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$ResponseDefinitionMissPolicy@V?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@@@MAEPAXI@Z, matched by vtable slot 0x0 of ?$ResponseDefinitionMissPolicy@V?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@)
// sub_1407db190: sets the vftable pointer on `this` and, when bit 0 of the flag byte is set, calls the delete routine (size 8).
ResponseDefinitionMissPolicy* ResponseDefinitionMissPolicy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407db190);
    // Install the vftable first; the delete path below runs with it in place.
    *(char**)this = ResponseDefinitionMissPolicy_DoNothingUnhandledPolicy_BSTSmartPointerIntrusiveRefCount_BSFixedS_vftable;
    if ((flags & 1) != 0)
        operator_delete_sized(this, 8);
    return this;  // src: GUESS (low)
}
