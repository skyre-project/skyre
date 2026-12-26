// name: Setting_sInvalidationFile_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6050 is the setting "sInvalidationFile:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_1420b6050[];

extern "C" void sub_141796360() {
    DestroySetting<IniSettings>(DAT_1420b6050);
}
