// name: Setting_fMagic3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb188 is the setting "fMagic3DItemPosY:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb188[];

extern "C" void sub_1417a7e30() {
    DestroySetting<IniSettings>(DAT_1420bb188);
}
