// name: Setting_bShowCompass_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bac50 is the setting "bShowCompass:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bac50[];

extern "C" void sub_1417a6740() {
    DestroySetting<IniPrefSettings>(bShowCompass_Interface_Setting);
}
