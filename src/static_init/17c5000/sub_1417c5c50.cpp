// name: Setting_fWaterSSRNormalPerturbationScale_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8e98 is the setting "fWaterSSRNormalPerturbationScale:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8e98[];

extern "C" void sub_1417c5c50() {
    DestroySetting<IniSettings>(fWaterSSRNormalPerturbationScale_Display_Setting);
}
