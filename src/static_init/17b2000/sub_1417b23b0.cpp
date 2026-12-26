// name: Setting_bAllowFileWrite_MESSAGES_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf710 is the setting "bAllowFileWrite:MESSAGES")
#include "types/SettingInit.h"
extern "C" char DAT_1420cf710[];

extern "C" void sub_1417b23b0() {
    DestroySetting<IniSettings>(DAT_1420cf710);
}
