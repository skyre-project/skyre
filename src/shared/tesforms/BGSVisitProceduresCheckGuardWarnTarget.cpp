// BGSVisitProceduresCheckGuardWarnTarget: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSVisitProceduresCheckGuardWarnTarget.h
#include "types/IProcedure.h"
#include "types/BGSVisitProceduresCheckGuardWarnTarget.h"
#include "global_names.h"  // global names
#include "placeholder_slots.h"

// Opaque_1404965a0_arg: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1404965a0_arg;
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" char DAT_141836cc8[];
extern "C" char DAT_1418d2e98[];

// sub_1404965a0  name: BGSVisitProceduresCheckGuardWarnTarget::Visit  // src: LE_MAP (?Visit@BGSVisitProceduresCheckGuardWarnTarget@@UBEXPAVIProcedure@@AAVBGSProcessContext@@@Z, matched by vtable slot 0x1 of BGSVisitProceduresCheckGuardWarnTarget)
// sub_1404965a0: if (!self->flag10) self->flag10 = a2->vfn[0x78](a2, a3, self->ptr8);
void BGSVisitProceduresCheckGuardWarnTarget::Visit(IProcedure* visitor /* src: FO4_PDB */ /* src: GUESS (low) */, Opaque_1404965a0_arg* arContext /* name src: FO4_PDB */) {
    SKD_FN(1404965a0);
    // flag at +0x10 is not in the header yet; accessed by raw offset
    if (!this->result)
        this->result =
            visitor->CheckGuardWarnTargets(arContext, (BGSListForm*)this->formList);
}

// sub_140496650  name: BGSVisitProceduresCheckGuardWarnTarget::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of IVisitProcedures; the LE vtable of the class has the same number of slots and this function there; 4 of 4 other sourced functions in this slot have the name)
// IVisitProcedures scalar deleting dtor: set vptr, optionally sized-free (0x18), return this
BGSVisitProceduresCheckGuardWarnTarget* BGSVisitProceduresCheckGuardWarnTarget::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(140496650);
    // Bit 0 of flags requests freeing the object (sized delete, 0x18 bytes).
    *(void**)this = IVisitProcedures_vftable;
    if (flags & 1)
        operator_delete_sized(this, 0x18);
    return this;  // src: GUESS (low)
}

// sub_140496580  name: BGSVisitProceduresCheckGuardWarnTarget::BGSVisitProceduresCheckGuardWarnTarget  // src: FO4_PDB (BGSVisitProceduresCheckGuardWarnTarget::BGSVisitProceduresCheckGuardWarnTarget; confidence: medium; stands at the same place in 1 paired function; size 1.0)
char* BGSVisitProceduresCheckGuardWarnTarget::Construct_140496580(char* b) {
    SKD_FN(140496580);
    char* a = (char*)this;
    *(char**)(a + 0x8) = b;
    *(char**)(a) = BGSVisitProceduresCheckGuardWarnTarget_vftable;
    *(unsigned char*)(a + 0x10) = 0x0u;
    return a;
}
