// name: Setting_uTweenSaveDelay_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bba98 is the setting "uTweenSaveDelay:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bba98[];

extern "C" void sub_1417aa060() {
    DestroySetting<IniSettings>(DAT_1420bba98);
}
