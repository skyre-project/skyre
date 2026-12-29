// name: Setting_fOverShoulderHorsePosX_Camera_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba310 is the setting "fOverShoulderHorsePosX:Camera")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420ba310[];

extern "C" void sub_1417a3950() {
    DestroySetting<IniSettings>(fOverShoulderHorsePosX_Camera_Setting);
}
