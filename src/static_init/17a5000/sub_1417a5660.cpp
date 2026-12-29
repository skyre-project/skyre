// name: Setting_fPackratRatio_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9a8 is the setting "fPackratRatio:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba9a8[];

extern "C" void sub_1417a5660() {
    DestroySetting<IniSettings>(fPackratRatio_Interface_Setting);
}
