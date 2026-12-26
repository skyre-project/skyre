// name: Setting_iNumHotkeys_Controls_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb110 is the setting "iNumHotkeys:Controls")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb110[];

extern "C" void sub_1417a7cf0() {
    DestroySetting<IniSettings>(DAT_1420bb110);
}
