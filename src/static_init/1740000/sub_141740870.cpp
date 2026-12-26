// name: Setting_sEsmToLoadInMemoryList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ff8 is the setting "sEsmToLoadInMemoryList:Archive")
#include "types/SettingInit.h"
extern "C" char DAT_142077ff8[];

extern "C" void sub_141740870() {
    DestroySetting<IniSettings>(DAT_142077ff8);
}
