// name: Setting_bFaceGenWarnings_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b07b8 is the setting "bFaceGenWarnings:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b07b8[];

extern "C" void sub_14178a0a0() {
    DestroySetting<IniSettings>(bFaceGenWarnings_MESSAGES_Setting);
}
