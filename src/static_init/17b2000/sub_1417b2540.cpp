// name: Setting_bCullingJobEnablePlaneOptimization_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420cf7a0 is the setting "bCullingJobEnablePlaneOptimization:General")
#include "types/SettingInit.h"
extern "C" char Setting_bCullingJobEnablePlaneOptimization_General[];

extern "C" void sub_1417b2540() {
    DestroySetting<IniSettings>(Setting_bCullingJobEnablePlaneOptimization_General);
}
