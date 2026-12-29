// name: Setting_bDownSampleNormalSSR_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8780 is the setting "bDownSampleNormalSSR:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8780[];

extern "C" void sub_1417c4200() {
    DestroySetting<IniSettings>(bDownSampleNormalSSR_Display_Setting);
}
