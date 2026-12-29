// name: Setting_uLockedObjectMapLOD_MapMenu_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3478 is the setting "uLockedObjectMapLOD:MapMenu")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3478[];

extern "C" void sub_14178eb20() {
    DestroySetting<IniSettings>(uLockedObjectMapLOD_MapMenu_Setting);
}
