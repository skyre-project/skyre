// name: Setting_bShowMissingLipWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b68a8 is the setting "bShowMissingLipWarnings:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b68a8[];

extern "C" void sub_1417986a0() {
    DestroySetting<IniSettings>(bShowMissingLipWarnings_MESSAGES_Setting);
}
