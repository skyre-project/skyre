// name: Setting_bRagdollFeedback_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1c48 is the setting "bRagdollFeedback:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1c48[];

extern "C" void sub_1417b41a0() {
    DestroySetting<IniSettings>(bRagdollFeedback_RagdollAnim_Setting);
}
