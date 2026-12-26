// name: Setting_fFeedbackOnOffGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1ee8 is the setting "fFeedbackOnOffGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1ee8[];

extern "C" void sub_1417b4560() {
    DestroySetting<IniSettings>(DAT_1420d1ee8);
}
