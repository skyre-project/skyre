// name: Setting_sSysUtil_SaveDataOwnershipWarning_LANGUAGE_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077aa8 is the setting "sSysUtil_SaveDataOwnershipWarning:LANGUAGE")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077aa8[];

extern "C" void sub_14173fca0() {
    DestroySetting<IniSettings>(sSysUtil_SaveDataOwnershipWarning_LANGUAGE_Setting);
}
