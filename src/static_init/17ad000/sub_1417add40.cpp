// name: Setting_fPostLoadUpdateTimeMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca80 is the setting "fPostLoadUpdateTimeMS:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bca80[];

extern "C" void sub_1417add40() {
    DestroySetting<IniSettings>(fPostLoadUpdateTimeMS_Papyrus_Setting);
}
