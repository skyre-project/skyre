// name: Setting_fMagic3DItemPosYWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1e8 is the setting "fMagic3DItemPosYWide:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bb1e8[];

extern "C" void sub_1417a7e80() {
    DestroySetting<IniSettings>(DAT_1420bb1e8);
}
