// name: Setting_fVATSFocus_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77f0 is the setting "fVATSFocus:VATS")
#include "types/SettingInit.h"
extern "C" char DAT_1420b77f0[];

extern "C" void sub_14179d360() {
    DestroySetting<IniSettings>(DAT_1420b77f0);
}
