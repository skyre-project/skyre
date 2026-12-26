// name: Setting_bAllowCharacterBumper_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d1a08 is the setting "bAllowCharacterBumper:HAVOK")
#include "types/SettingInit.h"
extern "C" char DAT_1420d1a08[];

extern "C" void sub_1417b3e10() {
    DestroySetting<IniSettings>(DAT_1420d1a08);
}
