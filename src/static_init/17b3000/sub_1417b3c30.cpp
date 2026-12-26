// name: Setting_fDesiredVel_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1930 is the setting "fDesiredVel:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1930[];

extern "C" void sub_1417b3c30() {
    DestroySetting<IniSettings>(DAT_1420d1930);
}
