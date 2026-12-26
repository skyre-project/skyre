// name: Setting_fVelocityDamping_RagdollAnim_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a98 is the setting "fVelocityDamping:RagdollAnim")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a98[];

extern "C" void sub_1417b4d30() {
    DestroySetting<IniSettings>(DAT_1420d1a98);
}
