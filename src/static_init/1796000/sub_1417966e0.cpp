// name: Setting_sEssentialFileCacheList_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b5930 is the setting "sEssentialFileCacheList:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b5930[];

extern "C" void sub_1417966e0() {
    DestroySetting<IniSettings>(sEssentialFileCacheList_General_Setting);
}
