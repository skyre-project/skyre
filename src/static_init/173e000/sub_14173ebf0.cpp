// name: Setting_bCheckPurgedTextureList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077988 is the setting "bCheckPurgedTextureList:General")
#include "types/SettingInit.h"
extern "C" char DAT_142077988[];

extern "C" void sub_14173ebf0() {
    DestroySetting<IniSettings>(DAT_142077988);
}
