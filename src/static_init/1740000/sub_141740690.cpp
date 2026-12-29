// name: Setting_sLocalSavePath_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077cb8 is the setting "sLocalSavePath:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077cb8[];

extern "C" void sub_141740690() {
    DestroySetting<IniSettings>(sLocalSavePath_General_Setting);
}
