// name: Setting_iIntroSequencePriority_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d3c98 is the setting "iIntroSequencePriority:General")
#include "types/SettingInit.h"
extern "C" char DAT_1420d3c98[];

extern "C" void sub_1417b5ab0() {
    DestroySetting<IniSettings>(DAT_1420d3c98);
}
