// name: Setting_fReflectionMarchingRadius_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8708 is the setting "fReflectionMarchingRadius:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8708[];

extern "C" void sub_1417c4390() {
    DestroySetting<IniSettings>(fReflectionMarchingRadius_Display_Setting);
}
