// name: Setting_bUseAllNonDefaultLoadScreensFirst_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf20 is the setting "bUseAllNonDefaultLoadScreensFirst:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420baf20[];

extern "C" void sub_1417a7580() {
    DestroySetting<IniSettings>(DAT_1420baf20);
}
