// name: Setting_fSnapMaxAngularDistance_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b88 is the setting "fSnapMaxAngularDistance:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b88[];

extern "C" void sub_1417b4bf0() {
    DestroySetting<IniSettings>(fSnapMaxAngularDistance_RagdollAnim_Setting);
}
