// name: Setting_bLoadDebugInformation_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bcae0 is the setting "bLoadDebugInformation:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bcae0[];

extern "C" void sub_1417adc70() {
    DestroySetting<IniSettings>(DAT_1420bcae0);
}
