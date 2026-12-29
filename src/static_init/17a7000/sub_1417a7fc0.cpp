// name: Setting_fMagic3DItemPosScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb218 is the setting "fMagic3DItemPosScaleWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb218[];

extern "C" void sub_1417a7fc0() {
    DestroySetting<IniSettings>(fMagic3DItemPosScaleWide_Interface_Setting);
}
