// name: Setting_bVATSDisable_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b7808 is the setting "bVATSDisable:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b7808[];

extern "C" void sub_14179cf00() {
    DestroySetting<IniSettings>(bVATSDisable_VATS_Setting);
}
