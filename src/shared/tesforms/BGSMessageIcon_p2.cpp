// BGSMessageIcon: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSMessageIcon.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSMessageIcon.cpp.
#include "types/TESTexture.h"
#include "types/BGSMessageIcon.h"
#include <windows.h>
#include "global_names.h"  // global names
extern "C" char DAT_1417f8110[];
extern "C" char DAT_1417df548[];

// sub_1401d91a0  name: BGSMessageIcon::~BGSMessageIcon  // src: EXE (stores the vtables BGSMessageIcon -> BaseFormComponent into its object in this order (RTTI))
void** BGSMessageIcon::Destruct() {
    SKD_FN(1401d91a0);
    *((void**)this) = BGSMessageIcon_vftable;
    TESTexture* texture = (TESTexture*)&((BGSMessageIcon*)((void**)this))->icon.unk00;  // src: GUESS (medium) (embedded TESTexture sub-object)
    texture->ClearDataComponent();
    texture->Destruct();
    *((void**)this) = BaseFormComponent_vftable;
    return (void**)BaseFormComponent_vftable;
}
