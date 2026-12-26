// name: Setting_fLargeActivatePickLength_G_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4d8 is the setting "fLargeActivatePickLength_G:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fLargeActivatePickLength_G_Interface[];

extern "C" void sub_14174de10() {
    DestroySetting<IniSettings>(Setting_fLargeActivatePickLength_G_Interface);
}
