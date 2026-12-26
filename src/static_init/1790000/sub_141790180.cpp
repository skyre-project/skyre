// name: Setting_bLoadCollatedAnimTextData_Animation_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b3bb8 is the setting "bLoadCollatedAnimTextData:Animation")
#include "types/SettingInit.h"
extern "C" char DAT_1420b3bb8[];

extern "C" void sub_141790180() {
    DestroySetting<IniSettings>(DAT_1420b3bb8);
}
