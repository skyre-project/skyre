// name: Setting_sFailureMessage_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077a00 is the setting "sFailureMessage:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077a00[];

extern "C" void sub_14173f700() {
    DestroySetting<IniSettings>(sFailureMessage_LANGUAGE_Setting);
}
