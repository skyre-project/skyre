// FormComponentCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/FormComponentCollection.h
#include <string.h>
#include "types/FormComponentCollection.h"
#include "types/BaseFormComponent.h"
#include "types/TESForm.h"

extern "C" void* RTDynamicCast_a97da(void* object, long offset, void* sourceType, void* targetType, int isReference);  // 1415a97da: __RTDynamicCast

// the run-time type descriptors of the form and of the components
extern "C" char desc_1420db9f8[];  // TESForm
extern "C" char desc_1420dfec0[];  // TESAIForm
extern "C" char desc_1420dfee0[];  // TESActorBaseData
extern "C" char desc_1420dff08[];  // TESAttackDamageForm
extern "C" char desc_1420ded08[];  // TESBipedModelForm
extern "C" char desc_1420dfb70[];  // BGSBipedObjectForm
extern "C" char desc_1420dff38[];  // TESContainer
extern "C" char desc_1420dca68[];  // TESDescription
extern "C" char desc_1420dc328[];  // TESEnchantableForm
extern "C" char desc_1420db9d0[];  // TESFullName
extern "C" char desc_1420dff60[];  // TESHealthForm
extern "C" char desc_1420dbb60[];  // TESTexture
extern "C" char desc_1420dff88[];  // TESLeveledList
extern "C" char desc_1420dbb20[];  // TESModel
extern "C" char desc_1420dffb0[];  // TESProduceForm
extern "C" char desc_1420dffd8[];  // TESQualityForm
extern "C" char desc_1420e0000[];  // TESRaceForm
extern "C" char desc_1420e0028[];  // TESSpellList
extern "C" char desc_1420dc470[];  // TESValueForm
extern "C" char desc_1420dbbb0[];  // TESWeightForm
extern "C" char desc_1420dfe98[];  // TESSoundFile
extern "C" char desc_1420e0050[];  // TESReactionForm
extern "C" char desc_1420dfd38[];  // BGSIdleCollection
extern "C" char desc_1420dbc00[];  // BGSDestructibleObjectForm
extern "C" char desc_1420dbbd8[];  // BGSEquipType
extern "C" char desc_1420e0078[];  // TESImageSpaceModifiableForm
extern "C" char desc_1420e00b0[];  // TESImageSpaceModifiableCountForm<4>
extern "C" char desc_1420dbb88[];  // BGSMessageIcon
extern "C" char desc_1420dbc30[];  // BGSPickupPutdownSounds
extern "C" char desc_1420dfe48[];  // BGSSkinForm
extern "C" char desc_1420dbac8[];  // BGSKeywordForm
extern "C" char desc_1420e00f0[];  // TESModelLODList
extern "C" char desc_1420dfba0[];  // BGSBlockBashData
extern "C" char desc_1420dc1e0[];  // BGSMenuDisplayObject
extern "C" char desc_1420dfb20[];  // BGSAttackDataForm
extern "C" char desc_1420dfd88[];  // BGSOverridePackCollection
extern "C" char desc_1420dfde0[];  // BGSPerkRankArray

namespace {
// The place of each component in the collection; the names are those of the types above.
enum ComponentIndex {
    kForm,
    kAIForm,
    kActorBaseData,
    kAttackDamageForm,
    kBipedModelForm,
    kContainer,
    kDescription,
    kEnchantableForm,
    kFullName,
    kHealthForm,
    kTexture,
    kLeveledList,
    kModel,
    kProduceForm,
    kQualityForm,
    kRaceForm,
    kBipedObjectForm,
    kSpellList,
    kValueForm,
    kWeightForm,
    kSoundFile,
    kReactionForm,
    kIdleCollection,
    kDestructibleObjectForm,
    kEquipType,
    kImageSpaceModifiableForm = 26,  // place 25 stays empty
    kImageSpaceModifiableCountForm,
    kMessageIcon,
    kPickupPutdownSounds,
    kSkinForm,
    kKeywordForm,
    kModelLODList,
    kBlockBashData,
    kMenuDisplayObject,
    kAttackDataForm,
    kOverridePackCollection,
    kPerkRankArray,
    kComponentCount
};
static_assert(kComponentCount == 38, "ComponentIndex");

__forceinline BaseFormComponent* FindComponent(TESForm* form, void* type) {
    return (BaseFormComponent*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, type, 0);
}
}  // namespace

// sub_1401dbb40  name: FormComponentCollection::FormComponentCollection  // src: FO4_PDB (FormComponentCollection::FormComponentCollection, Diaphora partial match (Local affinity, ratio 0.802), agrees with candidate rank 1)
void* FormComponentCollection::Construct_1401dbb40() {
    SKD_FN(1401dbb40);
    memset(this, 0, sizeof(*this));
    return this;
}

// sub_1401dbb80  name: FormComponentCollection::InitFormComponentArray  // src: FO4_PDB (FormComponentCollection::InitFormComponentArray, Diaphora partial match (Local affinity, ratio 0.723), agrees with candidate rank 1)
// Asks the form for each of its components; what it does not have stays null.
void FormComponentCollection::InitFormComponentArray(TESForm* apForm /* name src: FO4_PDB */) {
    SKD_FN(1401dbb80);
    memset(&components[1], 0, sizeof(components) - sizeof(components[0]));
    components[kForm] = (BaseFormComponent*)apForm;
    components[kAIForm] = FindComponent(apForm, desc_1420dfec0);
    components[kActorBaseData] = FindComponent(apForm, desc_1420dfee0);
    components[kAttackDamageForm] = FindComponent(apForm, desc_1420dff08);
    components[kBipedModelForm] = FindComponent(apForm, desc_1420ded08);
    components[kBipedObjectForm] = FindComponent(apForm, desc_1420dfb70);
    components[kContainer] = FindComponent(apForm, desc_1420dff38);
    components[kDescription] = FindComponent(apForm, desc_1420dca68);
    components[kEnchantableForm] = FindComponent(apForm, desc_1420dc328);
    components[kFullName] = FindComponent(apForm, desc_1420db9d0);
    components[kHealthForm] = FindComponent(apForm, desc_1420dff60);
    components[kTexture] = FindComponent(apForm, desc_1420dbb60);
    components[kLeveledList] = FindComponent(apForm, desc_1420dff88);
    components[kModel] = FindComponent(apForm, desc_1420dbb20);
    components[kProduceForm] = FindComponent(apForm, desc_1420dffb0);
    components[kQualityForm] = FindComponent(apForm, desc_1420dffd8);
    components[kRaceForm] = FindComponent(apForm, desc_1420e0000);
    components[kSpellList] = FindComponent(apForm, desc_1420e0028);
    components[kValueForm] = FindComponent(apForm, desc_1420dc470);
    components[kWeightForm] = FindComponent(apForm, desc_1420dbbb0);
    components[kSoundFile] = FindComponent(apForm, desc_1420dfe98);
    components[kReactionForm] = FindComponent(apForm, desc_1420e0050);
    components[kIdleCollection] = FindComponent(apForm, desc_1420dfd38);
    components[kDestructibleObjectForm] = FindComponent(apForm, desc_1420dbc00);
    components[kEquipType] = FindComponent(apForm, desc_1420dbbd8);
    components[kImageSpaceModifiableForm] = FindComponent(apForm, desc_1420e0078);
    components[kImageSpaceModifiableCountForm] = FindComponent(apForm, desc_1420e00b0);
    components[kMessageIcon] = FindComponent(apForm, desc_1420dbb88);
    components[kPickupPutdownSounds] = FindComponent(apForm, desc_1420dbc30);
    components[kSkinForm] = FindComponent(apForm, desc_1420dfe48);
    components[kKeywordForm] = FindComponent(apForm, desc_1420dbac8);
    components[kModelLODList] = FindComponent(apForm, desc_1420e00f0);
    components[kBlockBashData] = FindComponent(apForm, desc_1420dfba0);
    components[kMenuDisplayObject] = FindComponent(apForm, desc_1420dc1e0);
    components[kAttackDataForm] = FindComponent(apForm, desc_1420dfb20);
    components[kOverridePackCollection] = FindComponent(apForm, desc_1420dfd88);
    components[kPerkRankArray] = FindComponent(apForm, desc_1420dfde0);
}

// sub_1401dc120  name: FormComponentCollection::CopyAllComponents  // src: LE_MAP (?CopyAllComponents@FormComponentCollection@@QAEXPAV1@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void FormComponentCollection::CopyAllComponents(FormComponentCollection* source /* src: GUESS (medium) */) {
    SKD_FN(1401dc120);
    if (!source)
        return;
    for (int i = 0; i < kComponentCount; ++i) {
        BaseFormComponent* component = components[i];
        BaseFormComponent* other = source->components[i];
        if (component && other)
            component->CopyComponent(other);
    }
}

// sub_1401dc0a0  name: FormComponentCollection::InitializeDataAllComponents  // src: FO4_PDB (FormComponentCollection::InitializeDataAllComponents, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
void FormComponentCollection::InitializeDataAllComponents() {
    SKD_FN(1401dc0a0);
    for (int i = 0; i < kComponentCount; ++i) {
        if (components[i])
            components[i]->InitializeDataComponent();
    }
}

// sub_1401dc0e0  name: FormComponentCollection::ClearDataAllComponents  // src: FO4_PDB (FormComponentCollection::ClearDataAllComponents, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 1.0; callees same 0, other 0)
void FormComponentCollection::ClearDataAllComponents() {
    SKD_FN(1401dc0e0);
    for (int i = 0; i < kComponentCount; ++i) {
        if (components[i])
            components[i]->ClearDataComponent();
    }
}
