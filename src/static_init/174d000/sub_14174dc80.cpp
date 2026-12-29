// name: Setting_fTrapHitEventDelayMS_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e460 is the setting "fTrapHitEventDelayMS:Havok")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14209e460[];

extern "C" void sub_14174dc80() {
    DestroySetting<IniSettings>(fTrapHitEventDelayMS_Havok_Setting);
}
