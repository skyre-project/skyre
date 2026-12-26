// name: Setting_fBookXRotation_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420ba858 is the setting "fBookXRotation:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fBookXRotation_Interface[];

extern "C" void sub_1417a4ba0() {
    DestroySetting<IniSettings>(Setting_fBookXRotation_Interface);
}
