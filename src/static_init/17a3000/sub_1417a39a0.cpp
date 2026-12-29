// name: Setting_fOverShoulderHorsePosZ_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba328 is the setting "fOverShoulderHorsePosZ:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba328[];

extern "C" void sub_1417a39a0() {
    DestroySetting<IniSettings>(fOverShoulderHorsePosZ_Camera_Setting);
}
