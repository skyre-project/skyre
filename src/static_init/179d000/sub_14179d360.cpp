// name: Setting_fVATSFocus_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b77f0 is the setting "fVATSFocus:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b77f0[];

extern "C" void sub_14179d360() {
    DestroySetting<IniSettings>(fVATSFocus_VATS_Setting);
}
