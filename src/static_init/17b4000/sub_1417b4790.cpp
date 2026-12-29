// name: Setting_fHierarchyGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a80 is the setting "fHierarchyGain:RagdollAnim")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d1a80[];

extern "C" void sub_1417b4790() {
    DestroySetting<IniSettings>(fHierarchyGain_RagdollAnim_Setting);
}
