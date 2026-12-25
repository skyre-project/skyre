// ConditionCheckParams: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ConditionCheckParams.h
#include "types/ConditionCheckParams.h"
#include "types/ConditionEvalContext.h"
#include "types/TESCustomPackageData.h"
#include "types/TESPackage.h"
#include "field_vcall_ref_extra_handle.h"

namespace {
// Struct_Actor_boolBits: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_Actor_boolBits {
    unsigned char _pad_0[0x40];
    void* unk40;  // 40
};
}

namespace {
// Struct_ConditionEvalContext_unk10: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ConditionEvalContext_unk10 {
    unsigned char _pad_0[0x240];
    void* unk240;  // 240
};
}
namespace {
// Struct_1404a6710_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1404a6710_self {
    unsigned char _pad_0[0x10];
    void* unk10;                        // 10
    void* unk18;                        // 18
    unsigned char _pad_20[0x10];
    void* unk30;  // 30
};
static_assert(sizeof(Struct_1404a6710_self) == 0x38, "Struct_1404a6710_self layout");
}

// sub_1404a6710  name: ConditionCheckParams::InitFromForm  // src: FO4_PDB (ConditionCheckParams::InitFromForm, Diaphora partial match (Same rare MD Index, ratio 0.847), agrees with candidate rank 1)
// sub_1404a6710 -- pick up context from a form by its type byte (+0x1a): 0x4c -> owner->+0x40, 0x4d -> the form
// itself, 0x4f -> +0x70 (and cell pointer +8 from sub_140499c10 into +0x30), 0x7a -> +0x98; then cache that
// object +0x240 into this->+0x18.
void ConditionCheckParams::InitFromForm(TESPackage* apScopeForm /* name src: FO4_PDB */) {
    SKD_FN(1404a6710);
    ConditionEvalContext* self = (ConditionEvalContext*)this;
    if (!apScopeForm) return;
    unsigned char formType = apScopeForm->formType;  // src: GUESS (high) (form type byte at +0x1a)
    switch (formType) {
    case 0x4c:
        self->quest = ((Struct_Actor_boolBits*)(*(char**)&apScopeForm->packData.packFlags))->unk40;
        break;
    case 0x4d:
        self->quest = apScopeForm;
        break;
    case 0x4f: {
        TESCustomPackageData* cell = apScopeForm->GetCustomPackageData();  // src: GUESS (medium) (cell pointer per comment)
        self->quest = apScopeForm->ownerQuest;
        if (cell) *(void**)&self->packageData = &cell->data;
        break;
    }
    case 0x7a:
        self->quest = apScopeForm->onEnd.idle;
        break;
    }
    if (self->quest) {
        self->startEventData = ((Struct_ConditionEvalContext_unk10*)self->quest)->unk240;
        return;
    }
    self->startEventData = 0;
}
