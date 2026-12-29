// name: Setting_fVATSCastingAfterKillDelay_VATS_AtExit  // src: EXE (the SettingT<INISettingCollection> at 1420b95f0 is the setting "fVATSCastingAfterKillDelay:VATS")
#include "types/SettingInit.h"
#include "global_names.h"
extern "C" char DAT_1420b95f0[];

extern "C" void sub_1417a0d30() {
    DestroySetting<IniSettings>(fVATSCastingAfterKillDelay_VATS_Setting);
}
