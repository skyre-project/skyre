// name: Setting_fUpdateBudgetMS_Papyrus_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bca50 is the setting "fUpdateBudgetMS:Papyrus")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bca50[];

extern "C" void sub_1417add90() {
    DestroySetting<IniSettings>(fUpdateBudgetMS_Papyrus_Setting);
}
