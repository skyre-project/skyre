// name: Setting_fLockRotCenterOffsetZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb080 is the setting "fLockRotCenterOffsetZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb080[];

extern "C" void sub_1417a7a30() {
    DestroySetting<IniSettings>(DAT_1420bb080);
}
