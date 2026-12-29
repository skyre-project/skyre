// name: Setting_fUIRaceSexLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bc140 is the setting "fUIRaceSexLight2X:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bc140[];

extern "C" void sub_1417ab790() {
    DestroySetting<IniSettings>(fUIRaceSexLight2X_Interface_Setting);
}
