// BGSNamedNodeAttach__ActionPolicy: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSNamedNodeAttach__ActionPolicy.h
#include "types/BGSNamedNodeAttach__ActionPolicy.h"
#include "types/BGSNamedNodeAttach.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417fcaa0[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1401f7bf0  name: BGSNamedNodeAttach::ActionPolicy::`scalar deleting destructor'  // src: LE_MAP (??_GActionPolicy@BGSNamedNodeAttach@@UAEPAXI@Z, matched by vtable slot 0x0 of BGSNamedNodeAttach::ActionPolicy)
// sub_1401f7bf0: BGSNamedNodeAttach::ActionPolicy scalar deleting dtor (vtable set, optional sized free of 8 bytes)
void* BGSNamedNodeAttach__ActionPolicy::Destruct_1401f7bf0(char freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1401f7bf0);
    BGSNamedNodeAttach* self /* src: GUESS (high) */ = (BGSNamedNodeAttach*)this;
    // Stores the vtable pointer into the object's first qword before any free.
    *(void**)self = BGSNamedNodeAttach_ActionPolicy_vftable;
    if ((freeMemory & 1) != 0)
        operator_delete_sized(self, 8);
    return self;  // src: GUESS (low)
}
