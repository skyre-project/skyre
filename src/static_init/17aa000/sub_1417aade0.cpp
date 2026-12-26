// name: Setting_fUICameraFarDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe28 is the setting "fUICameraFarDistance:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbe28[];

extern "C" void sub_1417aade0() {
    DestroySetting<IniSettings>(DAT_1420bbe28);
}
