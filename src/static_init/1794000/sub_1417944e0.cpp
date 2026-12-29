// name: Setting_iCollisionSoundTimeDelta_Audio_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b56f0 is the setting "iCollisionSoundTimeDelta:Audio")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b56f0[];

extern "C" void sub_1417944e0() {
    DestroySetting<IniSettings>(iCollisionSoundTimeDelta_Audio_Setting);
}
