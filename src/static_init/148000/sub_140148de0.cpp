// name: ReadEffectSettingFormRef  // src: GUESS (confidence: medium) (reads a tag and form ID via ReadTag3, looks up the form, dynamic-casts to EffectSetting, returns the)
// locals: src: GUESS (confidence: medium) (named from their use)
// Looks up a form by key, dynamic-casts it to EffectSetting, stores the result via out-pointer, returns the lookup flag.
#include "types/TESForm.h"
#include <stdint.h>
#include "types/BGSLoadGameBuffer.h"
#include "global_names.h"  // global names

extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* RTDynamicCast_a97da(void*, long, void*, void*, int);  // 1415a97da
extern "C" char DAT_1420db9f8[];
extern "C" char DAT_1420dc078[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_140148de0(BGSLoadGameBuffer* loadGameBuffer, void** out /* src: GUESS (medium) */) {
    unsigned int formId = 0;
    bool formID = loadGameBuffer->ReadTag3((int*)&formId);
    TESForm* byID = (TESForm*)TESForm_GetFormByNumericID(formId);
    *out = RTDynamicCast_a97da((void*)byID, 0, TESForm_TypeDescriptor, EffectSetting_TypeDescriptor, 0);
    return formID;
}
