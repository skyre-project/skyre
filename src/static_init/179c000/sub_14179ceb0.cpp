// name: Setting_bVATSAllowNoKill_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7850 is the setting "bVATSAllowNoKill:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7850[];

extern "C" void sub_14179ceb0() {
    DestroySetting<IniSettings>(bVATSAllowNoKill_VATS_Setting);
}
