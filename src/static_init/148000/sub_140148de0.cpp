// name: ReadEffectSettingFormRef  // src: GUESS (confidence: medium) (reads a tag and form ID via ReadTag3, looks up the form, dynamic-casts to EffectSetting, returns the)
#include "load_form.h"

extern "C" char DAT_1420dc078[];

// -> false: nothing read; the form is stored as EffectSetting, or null if it is none
extern "C" bool sub_140148de0(BGSLoadGameBuffer* buffer, void** form) {
    return LoadForm(buffer, form, EffectSetting_TypeDescriptor);
}
