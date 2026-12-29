// name: Setting_fLodDistance_LOD_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b06c8 is the setting "fLodDistance:LOD")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b06c8[];

extern "C" void sub_141789ef0() {
    DestroySetting<IniSettings>(fLodDistance_LOD_Setting);
}
