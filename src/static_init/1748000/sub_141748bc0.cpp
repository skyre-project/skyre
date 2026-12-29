// name: Setting_bDefaultCOCPlacement_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14207ba98 is the setting "bDefaultCOCPlacement:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_14207ba98[];

extern "C" void sub_141748bc0() {
    DestroySetting<IniSettings>(bDefaultCOCPlacement_General_Setting);
}
