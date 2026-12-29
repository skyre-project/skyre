// name: Setting_bCRTMemoryChecks_General_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b58e8 is the setting "bCRTMemoryChecks:General")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b58e8[];

extern "C" void sub_141794c50() {
    DestroySetting<IniSettings>(bCRTMemoryChecks_General_Setting);
}
