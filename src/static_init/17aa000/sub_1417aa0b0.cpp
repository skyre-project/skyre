// name: Setting_fBookLight2DiffuseColorB_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd80 is the setting "fBookLight2DiffuseColorB:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd80[];

extern "C" void sub_1417aa0b0() {
    DestroySetting<IniSettings>(fBookLight2DiffuseColorB_Interface_Setting);
}
