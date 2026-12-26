// name: Setting_sFailureMessage_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a00 is the setting "sFailureMessage:LANGUAGE")
#include "types/SettingInit.h"
extern "C" char DAT_142077a00[];

extern "C" void sub_14173f700() {
    DestroySetting<IniSettings>(DAT_142077a00);
}
