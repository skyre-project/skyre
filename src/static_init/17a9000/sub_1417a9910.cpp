// name: Setting_fRSMLookAtOnGain_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb858 is the setting "fRSMLookAtOnGain:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb858[];

extern "C" void sub_1417a9910() {
    DestroySetting<IniSettings>(fRSMLookAtOnGain_Interface_Setting);
}
