// name: Setting_fCrafting3DItemScale_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420baa38 is the setting "fCrafting3DItemScale:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420baa38[];

extern "C" void sub_1417a5b80() {
    DestroySetting<IniSettings>(fCrafting3DItemScale_Interface_Setting);
}
