// name: Setting_fUIPlayerSceneLightRadius_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbed0 is the setting "fUIPlayerSceneLightRadius:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbed0[];

extern "C" void sub_1417ab4c0() {
    DestroySetting<IniSettings>(DAT_1420bbed0);
}
