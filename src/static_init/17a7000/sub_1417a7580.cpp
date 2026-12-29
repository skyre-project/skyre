// name: Setting_bUseAllNonDefaultLoadScreensFirst_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baf20 is the setting "bUseAllNonDefaultLoadScreensFirst:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baf20[];

extern "C" void sub_1417a7580() {
    DestroySetting<IniSettings>(bUseAllNonDefaultLoadScreensFirst_Interface_Setting);
}
