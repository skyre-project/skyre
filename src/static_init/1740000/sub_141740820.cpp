// name: Setting_bLoadEsmInMemory_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077fe0 is the setting "bLoadEsmInMemory:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_142077fe0[];

extern "C" void sub_141740820() {
    DestroySetting<IniSettings>(DAT_142077fe0);
}
