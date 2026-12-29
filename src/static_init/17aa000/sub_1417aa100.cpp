// name: Setting_fBookLight2DiffuseColorG_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd68 is the setting "fBookLight2DiffuseColorG:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd68[];

extern "C" void sub_1417aa100() {
    DestroySetting<IniSettings>(fBookLight2DiffuseColorG_Interface_Setting);
}
