// name: Setting_fLockRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bafc0 is the setting "fLockRotationSpeed:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bafc0[];

extern "C" void sub_1417a7a80() {
    DestroySetting<IniSettings>(fLockRotationSpeed_Interface_Setting);
}
