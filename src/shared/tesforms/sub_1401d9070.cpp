// name: BGSMenuDisplayObject::GetMenuDisplayObjectForForm  // src: FO4_PDB (BGSMenuDisplayObject::GetMenuDisplayObjectForForm, Diaphora partial match (Local affinity, ratio 0.842), agrees with candidate rank 1)
#include "types/TESBoundObject.h"
#include "types/TESForm.h"

// Calls a virtual getter (slot 0x20) on a subobject at a type-dependent offset.
extern "C" TESBoundObject* /* src: FO4_PDB */ sub_1401d9070(TESForm* apForm /* name src: FO4_PDB */) {
    if (!apForm)
        return nullptr;
    unsigned char formType = apForm->formType;  // src: GUESS (medium) type byte at 0x1A
    size_t subOffset;  // src: GUESS (medium) offset of the subobject
    if (formType == 0x12 || formType == 0x77) {
        subOffset = 0x30;
    } else {
        if (!apForm->TESForm::IsMagicItem())
            return nullptr;
        subOffset = 0xA0;
    }
    char* subobject = (char*)apForm + subOffset;  // src: GUESS (medium) subobject at computed offset
    if (!subobject)
        return nullptr;
    return (TESBoundObject*)((*(long long (**)(void*))(*(char**)subobject + 0x20))(subobject));
}
