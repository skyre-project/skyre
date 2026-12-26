// name: Setting_fLockRotationSpeed_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bafc0 is the setting "fLockRotationSpeed:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bafc0[];

extern "C" void sub_1417a7a80() {
    DestroySetting<IniSettings>(DAT_1420bafc0);
}
