// name: Setting_fSnapMaxLinearDistance_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1b70 is the setting "fSnapMaxLinearDistance:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1b70[];

extern "C" void sub_1417b4c90() {
    DestroySetting<IniSettings>(fSnapMaxLinearDistance_RagdollAnim_Setting);
}
