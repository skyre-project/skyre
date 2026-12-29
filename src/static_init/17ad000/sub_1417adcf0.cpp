// name: Setting_fExtraTaskletBudgetMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca68 is the setting "fExtraTaskletBudgetMS:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bca68[];

extern "C" void sub_1417adcf0() {
    DestroySetting<IniSettings>(fExtraTaskletBudgetMS_Papyrus_Setting);
}
