// BGSMultiTechniqueAttach__ActionPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMultiTechniqueAttach__ActionPolicy.h
#include "types/BGSMultiTechniqueAttach__ActionPolicy.h"
#include "types/BGSMultiTechniqueAttach.h"
#include "global_names.h"  // global names
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_1417fcb20[];

// sub_1401f7bc0  name: BGSMultiTechniqueAttach::ActionPolicy::`scalar deleting destructor'  // src: LE_MAP (??_GActionPolicy@BGSMultiTechniqueAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSMultiTechniqueAttach::ActionPolicy)
// sub_1401f7bc0: BGSMultiTechniqueAttach::ActionPolicy scalar deleting dtor (vptr store, optional sized free).
BGSMultiTechniqueAttach* BGSMultiTechniqueAttach__ActionPolicy::Destruct_1401f7bc0(char shouldFree /* src: GUESS (medium) */) {
    SKD_FN(1401f7bc0);
    BGSMultiTechniqueAttach* self /* src: GUESS (high) */ = (BGSMultiTechniqueAttach*)this;
    // Reset the vtable to the ActionPolicy vtable before any free.
    (*(void**)self) = BGSMultiTechniqueAttach_ActionPolicy_vftable;
    // Bit 0 of the flags requests the deleting-dtor free (size 8).
    if ((shouldFree & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
