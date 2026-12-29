// name: Setting_fFeedbackOnOffGainTimeMS_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f00 is the setting "fFeedbackOnOffGainTimeMS:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1f00[];

extern "C" void sub_1417b45b0() {
    DestroySetting<IniSettings>(fFeedbackOnOffGainTimeMS_RagdollAnim_Setting);
}
