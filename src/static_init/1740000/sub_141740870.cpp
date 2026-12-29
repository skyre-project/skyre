// name: Setting_sEsmToLoadInMemoryList_Archive_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077ff8 is the setting "sEsmToLoadInMemoryList:Archive")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077ff8[];

extern "C" void sub_141740870() {
    DestroySetting<IniSettings>(sEsmToLoadInMemoryList_Archive_Setting);
}
