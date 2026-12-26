// name: Setting_fBookLight2DiffuseColorR_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd50 is the setting "fBookLight2DiffuseColorR:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbd50[];

extern "C" void sub_1417aa150() {
    DestroySetting<IniSettings>(DAT_1420bbd50);
}
