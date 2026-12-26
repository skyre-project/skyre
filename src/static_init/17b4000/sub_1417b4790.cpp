// name: Setting_fHierarchyGain_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a80 is the setting "fHierarchyGain:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a80[];

extern "C" void sub_1417b4790() {
    DestroySetting<IniSettings>(DAT_1420d1a80);
}
