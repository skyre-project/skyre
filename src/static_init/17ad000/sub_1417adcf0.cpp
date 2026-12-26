// name: Setting_fExtraTaskletBudgetMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca68 is the setting "fExtraTaskletBudgetMS:Papyrus")
#include "types/SettingInit.h"
extern "C" char DAT_1420bca68[];

extern "C" void sub_1417adcf0() {
    DestroySetting<IniSettings>(DAT_1420bca68);
}
