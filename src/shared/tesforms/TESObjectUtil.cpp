// TESObjectUtil: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/TESObjectUtil.h
#include "types/TESObjectUtil.h"
#include "types/IFormFactory.h"
#include "global_names.h"
extern "C" void* IFormFactory_FindObjectTypeFactory(int);
extern "C" char DAT_1417eaaa0[];

// sub_140275ac0  name: TESObjectUtil::GetObjectLabelByType  // src: FO4_PDB (TESObjectUtil::GetObjectLabelByType, exact hash of the masked bytes, unique on both sides)
// sub_140275ac0: look up object via sub_1401e2f90; return vtable[+0x20](obj) or "UNKNOWN" if null
// static
const char* TESObjectUtil::GetObjectLabelByType(int aeType /* name src: FO4_PDB */) {
    SKD_FN(140275ac0);
    IFormFactory* /* src: FO4_PDB */ obj = (IFormFactory*)IFormFactory_FindObjectTypeFactory(aeType);  // src: GUESS (medium) (looked-up object, null if missing)
    // vtable slot 0x20 / 8 = 4; returns a name string for the object
    if (obj)
        return obj->GetObjectName();
    return str_UNKNOWN;
}
