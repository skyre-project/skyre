// name: Setting_fTAAHighFreq_Display_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d8c68 is the setting "fTAAHighFreq:Display")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d8c68[];

extern "C" void sub_1417c54c0() {
    DestroySetting<IniSettings>(fTAAHighFreq_Display_Setting);
}
