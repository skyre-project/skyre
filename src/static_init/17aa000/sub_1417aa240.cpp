// name: Setting_fBookLight2X_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420bbd08 is the setting "fBookLight2X:Interface")
#include "types/SettingInit.h"
extern "C" char DAT_1420bbd08[];

extern "C" void sub_1417aa240() {
    DestroySetting<IniSettings>(DAT_1420bbd08);
}
