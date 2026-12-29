// name: Setting_fFeedbackImpulseMult_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1f30 is the setting "fFeedbackImpulseMult:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1f30[];

extern "C" void sub_1417b4510() {
    DestroySetting<IniSettings>(fFeedbackImpulseMult_RagdollAnim_Setting);
}
