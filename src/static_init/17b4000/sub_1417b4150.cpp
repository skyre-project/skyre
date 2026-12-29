// name: Setting_bRagdollAnim_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1be8 is the setting "bRagdollAnim:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1be8[];

extern "C" void sub_1417b4150() {
    DestroySetting<IniSettings>(bRagdollAnim_RagdollAnim_Setting);
}
