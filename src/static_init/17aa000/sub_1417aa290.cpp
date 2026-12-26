// name: Setting_fBookLight2Y_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd20 is the setting "fBookLight2Y:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbd20[];

extern "C" void sub_1417aa290() {
    DestroySetting<IniSettings>(DAT_1420bbd20);
}
