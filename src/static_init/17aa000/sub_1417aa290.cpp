// name: Setting_fBookLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd20 is the setting "fBookLight2Y:Interface")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420bbd20[];

extern "C" void sub_1417aa290() {
    DestroySetting<IniSettings>(fBookLight2Y_Interface_Setting);
}
