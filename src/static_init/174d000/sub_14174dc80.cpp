// name: Setting_fTrapHitEventDelayMS_Havok_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e460 is the setting "fTrapHitEventDelayMS:Havok")
#include "types/SettingInit.h"
extern "C" char DAT_14209e460[];

extern "C" void sub_14174dc80() {
    DestroySetting<IniSettings>(DAT_14209e460);
}
