// name: Setting_bUseConstraintProjector_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d18b0 is the setting "bUseConstraintProjector:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d18b0[];

extern "C" void sub_1417b3870() {
    DestroySetting<IniSettings>(bUseConstraintProjector_HAVOK_Setting);
}
