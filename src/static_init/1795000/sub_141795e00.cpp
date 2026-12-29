// name: Setting_iFileLogging_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b6080 is the setting "iFileLogging:MESSAGES")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b6080[];

extern "C" void sub_141795e00() {
    DestroySetting<IniSettings>(iFileLogging_MESSAGES_Setting);
}
