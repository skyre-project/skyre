// name: Setting_fMagic3DItemPosX_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb170 is the setting "fMagic3DItemPosX:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb170[];

extern "C" void sub_1417a7d90() {
    DestroySetting<IniSettings>(fMagic3DItemPosX_Interface_Setting);
}
