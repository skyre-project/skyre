// name: Setting_fPackratRatio_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba9a8 is the setting "fPackratRatio:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420ba9a8[];

extern "C" void sub_1417a5660() {
    DestroySetting<IniSettings>(DAT_1420ba9a8);
}
