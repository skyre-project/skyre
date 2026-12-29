// name: Setting_fCharControllerWarpDistSqr_HAVOK_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420d19d8 is the setting "fCharControllerWarpDistSqr:HAVOK")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420d19d8[];

extern "C" void sub_1417b3d70() {
    DestroySetting<IniSettings>(fCharControllerWarpDistSqr_HAVOK_Setting);
}
