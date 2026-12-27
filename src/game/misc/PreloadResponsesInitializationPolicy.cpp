// PreloadResponsesInitializationPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/PreloadResponsesInitializationPolicy.h
#include "types/PreloadResponsesInitializationPolicy.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" char DAT_14193ba00[];
typedef void (*free_fn_t)(void*, unsigned int);

// sub_1407db160  name: PreloadResponsesInitializationPolicy<BSTSmartPointer<BSResponse<BSFixedStringCI,Actor,BSFixedStringCI,DoNothingUnhandledPolicy>,BSTSmartPointerIntrusiveRefCount>,BSFixedStringCI>::`scalar deleting destructor'  // src: LE_MAP (??_G?$PreloadResponsesInitializationPolicy@V?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@@@MAEPAXI@Z, matched by vtable slot 0x0 of ?$PreloadResponsesInitializationPolicy@V?$BSTSmartPointer@V?$BSResponse@VBSFixedStringCI@@VActor@@V1@VDoNothingUnhandledPolicy@@@@UBSTSmartPointerIntrusiveRefCount@@@@VBSFixedStringCI@@)
// sub_1407db160: scalar deleting dtor for PreloadResponsesInitializationPolicy; sets vftable, frees with size 8 if flag bit0 set.
PreloadResponsesInitializationPolicy* PreloadResponsesInitializationPolicy::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(1407db160);
    *(void**)this = PreloadResponsesInitializationPolicy_DoNothingUnhandledPolicy_BSTSmartPointerIntrusiveRefCount_BSFixedS_vftabl;
    // bit0 of flags requests freeing the object (deleting dtor)
    if ((flags & 1) != 0)
        ((free_fn_t)operator_delete_sized)(this, 8);
    return this;  // src: GUESS (low)
}
