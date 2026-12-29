// name: Setting_fBookLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd50 is the setting "fBookLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd50[];

extern "C" void sub_1417aa150() {
    DestroySetting<IniSettings>(fBookLight2DiffuseColorR_Interface_Setting);
}
