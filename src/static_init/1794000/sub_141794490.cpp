// name: Setting_fCollisionSoundHeavyThreshold_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5708 is the setting "fCollisionSoundHeavyThreshold:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5708[];

extern "C" void sub_141794490() {
    DestroySetting<IniSettings>(fCollisionSoundHeavyThreshold_Audio_Setting);
}
