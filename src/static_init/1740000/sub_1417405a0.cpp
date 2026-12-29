// name: Setting_sGeneralMasterMismatchWarning_GeneralWarnings_AtExit  // src: EXE (the SettingT<INISettingCollection> at 142077d30 is the setting "sGeneralMasterMismatchWarning:GeneralWarnings")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_142077d30[];

extern "C" void sub_1417405a0() {
    DestroySetting<IniSettings>(sGeneralMasterMismatchWarning_GeneralWarnings_Setting);
}
