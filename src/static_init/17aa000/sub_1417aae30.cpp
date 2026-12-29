// name: Setting_fUICameraNearDistance_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbe10 is the setting "fUICameraNearDistance:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbe10[];

extern "C" void sub_1417aae30() {
    DestroySetting<IniSettings>(fUICameraNearDistance_Interface_Setting);
}
