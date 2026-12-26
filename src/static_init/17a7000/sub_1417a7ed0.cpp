// name: Setting_fMagic3DItemPosZ_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1a0 is the setting "fMagic3DItemPosZ:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb1a0[];

extern "C" void sub_1417a7ed0() {
    DestroySetting<IniSettings>(DAT_1420bb1a0);
}
