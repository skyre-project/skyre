// name: Setting_fMagic3DItemPosZWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb200 is the setting "fMagic3DItemPosZWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb200[];

extern "C" void sub_1417a7f20() {
    DestroySetting<IniSettings>(fMagic3DItemPosZWide_Interface_Setting);
}
