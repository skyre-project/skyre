// name: Setting_fCrafting3DItemScaleWide_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa98 is the setting "fCrafting3DItemScaleWide:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa98[];

extern "C" void sub_1417a5bd0() {
    DestroySetting<IniSettings>(fCrafting3DItemScaleWide_Interface_Setting);
}
