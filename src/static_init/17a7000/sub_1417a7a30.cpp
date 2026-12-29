// name: Setting_fLockRotCenterOffsetZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb080 is the setting "fLockRotCenterOffsetZ:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb080[];

extern "C" void sub_1417a7a30() {
    DestroySetting<IniSettings>(fLockRotCenterOffsetZ_Interface_Setting);
}
