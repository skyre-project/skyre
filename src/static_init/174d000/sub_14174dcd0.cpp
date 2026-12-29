// name: Setting_fTriggerEventDelayMS_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e478 is the setting "fTriggerEventDelayMS:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e478[];

extern "C" void sub_14174dcd0() {
    DestroySetting<IniSettings>(fTriggerEventDelayMS_Havok_Setting);
}
