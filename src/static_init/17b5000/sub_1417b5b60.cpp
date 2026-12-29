// name: Setting_fFindClosestEdgesRadius_BSPathing_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3d40 is the setting "fFindClosestEdgesRadius:BSPathing")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d3d40[];

extern "C" void sub_1417b5b60() {
    DestroySetting<IniSettings>(fFindClosestEdgesRadius_BSPathing_Setting);
}
