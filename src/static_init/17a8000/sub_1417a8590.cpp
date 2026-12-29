// name: Setting_sGamerIconTextureName_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bb310 is the setting "sGamerIconTextureName:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bb310[];

extern "C" void sub_1417a8590() {
    DestroySetting<IniSettings>(sGamerIconTextureName_General_Setting);
}
