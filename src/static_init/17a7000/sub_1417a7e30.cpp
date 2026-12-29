// name: Setting_fMagic3DItemPosY_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb188 is the setting "fMagic3DItemPosY:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb188[];

extern "C" void sub_1417a7e30() {
    DestroySetting<IniSettings>(fMagic3DItemPosY_Interface_Setting);
}
