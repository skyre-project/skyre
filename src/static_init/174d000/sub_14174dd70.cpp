// name: Setting_fActivatePickLength_Interface_AtExit  // src: EXE (the SettingT<INISettingCollection> at 14209e4c0 is the setting "fActivatePickLength:Interface")
#include "types/SettingInit.h"
extern "C" char Setting_fActivatePickLength_Interface[];

extern "C" void sub_14174dd70() {
    DestroySetting<IniSettings>(Setting_fActivatePickLength_Interface);
}
