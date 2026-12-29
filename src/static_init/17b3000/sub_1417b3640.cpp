// name: Setting_bFindContactPointsOnAdd_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d17f0 is the setting "bFindContactPointsOnAdd:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d17f0[];

extern "C" void sub_1417b3640() {
    DestroySetting<IniSettings>(bFindContactPointsOnAdd_HAVOK_Setting);
}
