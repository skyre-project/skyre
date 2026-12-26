// name: Setting_fMagic3DItemPosXWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1d0 is the setting "fMagic3DItemPosXWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb1d0[];

extern "C" void sub_1417a7de0() {
    DestroySetting<IniSettings>(DAT_1420bb1d0);
}
