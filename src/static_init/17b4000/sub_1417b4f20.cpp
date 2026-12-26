// name: Setting_bRegisterAllVDBViewers_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d21e8 is the setting "bRegisterAllVDBViewers:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d21e8[];

extern "C" void sub_1417b4f20() {
    DestroySetting<IniSettings>(DAT_1420d21e8);
}
