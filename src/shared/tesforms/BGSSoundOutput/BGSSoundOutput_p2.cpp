// BGSSoundOutput: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundOutput.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSoundOutput.cpp.
#include "polymorphic_object.h"
#include "types/TESForm.h"
#include "types/BGSSoundOutput.h"
#include "types/BGSSoundOutput__DynamicAttenuationCharacteristics.h"
#include "global_names.h"  // global names

// Opaque_14032af30_speakerOutputs: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14032af30_speakerOutputs;
extern "C" char DAT_1418357f8[];
extern "C" char DAT_1418359d8[];
extern "C" char DAT_141835778[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_14032af30  name: BGSSoundOutput::~BGSSoundOutput  // src: LE_MAP (??1BGSSoundOutput@@UAE@XZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
void BGSSoundOutput::Destruct() {
    SKD_FN(14032af30);
    (*(void**)this) = BGSSoundOutput_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSSoundOutput_vftable_BSISoundOutputModel;
    BGSSoundOutput__DynamicAttenuationCharacteristics* attenuation = this->attenuation;
    if (attenuation)
        ((PolymorphicObject*)attenuation)->DeletingDtor(1);
    Opaque_14032af30_speakerOutputs* speakerOutputs = (Opaque_14032af30_speakerOutputs*)this->speakerOutputs;
    this->attenuation = 0;
    operator_delete_sized(speakerOutputs, 0x18);
    this->speakerOutputs = 0;
    (*(void**)((char*)(this) + 0x20)) = BSISoundOutputModel_vftable;
    this->TESForm::Destruct();
}
