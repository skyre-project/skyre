// name: Setting_fUIPlayerSceneLight2Radius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbf90 is the setting "fUIPlayerSceneLight2Radius:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbf90[];

extern "C" void sub_1417aafc0() {
    DestroySetting<IniSettings>(fUIPlayerSceneLight2Radius_Interface_Setting);
}
