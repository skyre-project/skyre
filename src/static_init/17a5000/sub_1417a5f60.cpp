// name: Setting_sCreditsFile_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bab28 is the setting "sCreditsFile:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bab28[];

extern "C" void sub_1417a5f60() {
    DestroySetting<IniSettings>(sCreditsFile_Interface_Setting);
}
