// name: Setting_sUIMistMenu_DefaultLogoCameraPath_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb728 is the setting "sUIMistMenu_DefaultLogoCameraPath:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb728[];

extern "C" void sub_1417a95d0() {
    DestroySetting<IniSettings>(sUIMistMenu_DefaultLogoCameraPath_Interface_Setting);
}
