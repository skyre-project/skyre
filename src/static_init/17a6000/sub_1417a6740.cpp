// name: Setting_bShowCompass_Interface_AtExit  // src: EXE (the SettingT<INIPrefSettingCollection> at 1420bac50 is the setting "bShowCompass:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bac50[];

extern "C" void sub_1417a6740() {
    DestroySetting<IniPrefSettings>(DAT_1420bac50);
}
