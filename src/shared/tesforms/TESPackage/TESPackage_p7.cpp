// TESPackage: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESPackage.h
// Part 7: methods whose helper headers / declarations cannot share a translation unit with TESPackage.cpp.
#include "types/TESPackage.h"
#include "types/TESObjectREFR.h"
#include "field_vcall_fixed_strings_ref.h"
#include "global_names.h"  // global names
struct TESDataHandler;
extern "C" char TESDataHandler_IsFormIDCreated(void*, unsigned);
extern "C" TESDataHandler* DAT_14219ded8;

// sub_140496f30  name: TESPackage::SetWaiting  // src: FO4_PDB (TESPackage::SetWaiting, Diaphora partial match (Same rare KOKA hash, ratio 0.828), agrees with candidate rank 1)
// sub_140496f30 -- set/clear flag bit16 of +0x20; unless sub_1401c3680(DAT_14219ded8, this->+0x14), notify via this->vfunc[0x50] (set) or
// vfunc[0x58] (clear) with 0x40000000.
void TESPackage::SetWaiting(char abVal /* name src: FO4_PDB */) {
    SKD_FN(140496f30);
    TESObjectREFR* self = (TESObjectREFR*)this;
    unsigned flags = F_(unsigned, (char*)self, 0x20);  // src: GUESS (medium) flag word at +0x20
    unsigned id = self->formID;  // src: GUESS (medium) form id passed to lookup
    if (abVal) {
        flags |= 0x10000;
        F_(unsigned, (char*)self, 0x20) = flags;
        // vtbl slot 0x50/8 = 0x0A is AddChange; slot 0x58/8 = 0x0B is RemoveChange
        if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) self->AddChange(0x40000000);
    } else {
        flags &= 0xfffeffff;
        F_(unsigned, (char*)self, 0x20) = flags;
        if (!TESDataHandler_IsFormIDCreated(g_pTESDataHandler, id)) self->RemoveChange(0x40000000);
    }
}
