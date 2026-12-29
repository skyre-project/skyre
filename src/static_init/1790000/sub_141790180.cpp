// name: Setting_bLoadCollatedAnimTextData_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3bb8 is the setting "bLoadCollatedAnimTextData:Animation")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b3bb8[];

extern "C" void sub_141790180() {
    DestroySetting<IniSettings>(bLoadCollatedAnimTextData_Animation_Setting);
}
