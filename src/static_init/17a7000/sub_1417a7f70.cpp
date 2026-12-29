// name: Setting_fMagic3DItemPosScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb1b8 is the setting "fMagic3DItemPosScale:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb1b8[];

extern "C" void sub_1417a7f70() {
    DestroySetting<IniSettings>(fMagic3DItemPosScale_Interface_Setting);
}
